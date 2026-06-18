#ifndef CONTROLLER_LATERAL_HIGHLEVEL_HPP_
#define CONTROLLER_LATERAL_HIGHLEVEL_HPP_

#include <array>
#include <vector>

#include <cmath>
#include "common.hpp"

struct lqrhighlevel_cmd{
    double yawrate;
    double vy;
};

using lqrkgain2m2=std::array<std::array<double,2>,2>;

struct lqrkgainpoint{
    double vx;
    lqrkgain2m2 kgain;
};




class highlevel_controller{
public:
    highlevel_controller();
    lqrhighlevel_cmd highlevel_compute(const TrajectoryPoint& traj,const VehicleState& state);
private:
    lqrkgain2m2 lqr_kgain_set(const double& vx);
    
}


#endif