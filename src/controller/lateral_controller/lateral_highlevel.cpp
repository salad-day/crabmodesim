#include "lateral_controller/lateral_highlevel.hpp"

static std::vector<lqrkgainpoint> kgainpointdata=
{
    {10.0/3.6,{{0,0},{0,0}}},
    {20.0/3.6,{{0,0},{0,0}}},
    {30.0/3.6,{{0,0},{0,0}}},
    {40.0/3.6,{{0,0},{0,0}}},
    {50.0/3.6,{{0,0},{0,0}}},
    {60.0/3.6,{{0,0},{0,0}}},
    {70.0/3.6,{{0,0},{0,0}}}
};

lqrkgain2m2 highlevel_controller::lqr_kgain_set(const double& vxreal){
    lqrkgain2m2 kgain_cur;
    if(vxreal<kgainpointdata.front().vx){
        kgain_cur=kgainpointdata.front().kgain;
    }
    else if(vxreal>kgainpointdata.back().vx){
        kgain_cur=kgainpointdata.back().kgain;
    }
    else{
        for(int i=0;i<-1;++i)
            if(vxreal<kgainpointdata[i+1].vx&&vxreal>kgainpointdata[i]){
                kgain_cur=kgainpointdata[i]+
                (vxreal-kgainpointdata[i].vx)*
                (kgainpointdata[i+1].kgain-kgainpointdata[i].kgain)/
                (kgainpointdata[i+1].vx-kgainpointdata[i].vx);
            }
    }
    return kgain_cur;
}

lqrhighlevel_cmd highlevel_controller::highlevel_compute(
    const TrajectoryPoint& traj,
    const VehicleState& state,
    const double& vx)
{
    double ey=state.y-traj.y;
    double ephi=state.psi-traj.psi;

    lqrhighlevel_cmd output;
    lqrkgain2m2  cur_kgain=lqr_kgain_set(vx);
    output.vy_highref=ey*cur_kgain+ephi*cur_kgain;
    output.yawrate_ref=ey*cur_kgain+ephi*cur_kgain;
    return output;

}