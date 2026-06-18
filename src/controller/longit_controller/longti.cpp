#include "longit_controller/longti.hpp"
#include <cmath>
#include <algorithm>


PIDController::PIDController(
    double kp,
    double ki, 
    double kd,
    double dt,
    double maxI,
    double maxout)
    :kp(kp),ki(ki),kd(kd),dt(dt),maxI(maxI),maxout(maxout)
{

}

double PIDController::compute(const VehicleState& state,const TrajectoryPoint& point){
    double error=point.vx-state.vx;
    integral+=error*dt;
    integral=std::clamp(integral,-maxI,maxI);

    double output=kp*error+ki*integral+kd*(error-last_error)/dt;
    output=std::clamp(output,-maxout,maxout);
    last_error=error;
    return output;

}