#ifndef CONTROLLER_COMMON_HPP_
#define CONTROLLER_COMMON_HPP_

struct VehicleState
{
    double x;
    double y;
    double psi;
    double vx;
    double vy;
    double yawrate;
    /* data */
};

struct TrajectoryPoint{
    double x;
    double y;
    double psi;
    double vx;
    double vy;
    double yawrate;
    /* data */
};

struct LatHighlevel_cmd{
    double vy_highref;
    double yawrate_ref;
};

struct Ctrl_cmd{
    double steer_fr;
    double steer_re;
    double ax_ctrl;
};



#endif