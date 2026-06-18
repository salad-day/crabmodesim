#ifndef CONTROLLER_LONGTI_HPP_
#define CONTROLLER_LONGTI_HPP_

#include "common.hpp"


class PIDController{
public:
    PIDController(double kp,double ki, double kd,double dt,double maxI,double maxout);
    double compute(const VehicleState& state,const TrajectoryPoint& point);

private:
    double kp;
    double ki;
    double kd;
    double last_error=0;
    double integral=0;
    double dt;
    double maxI;
    double maxout;

};

#endif