#include "traj_gene/traj_gene.hpp"
#include <cmath>

std::vector<TrajectoryPoint> genecrab_traj(
    double vx,
    double crab_angle,
    double duration,
    double dt)
{
    std::vector<TrajectoryPoint> reftraj;
    int num_point=static_cast<int>(duration/dt);
    double vy=vx*std::tan(crab_angle*M_PI/180);

    for(int i=0;i<num_point;++i){
        TrajectoryPoint curpoint;
        double curtime=i*dt;

        curpoint.x=vx*curtime;
        if(i<=300){
            curpoint.y=0;
        }
        else{
            curpoint.y=vy*(curtime-dt*300);
        }

        curpoint.psi=0;
        curpoint.vx=vx;

        if(i<=300){
            curpoint.vy=0;
        }
        else{
            curpoint.vy=vy;
        }

        curpoint.yawrate=0;

        reftraj.push_back(curpoint);
    }

    return reftraj;
}