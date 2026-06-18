#ifndef CONTROLLER_TRAJ_GENE_HPP_
#define CONTROLLER_TRAJ_GENE_HPP_

#include <vector>
#include "common.hpp"

std::vector<TrajectoryPoint> genecrab_traj(
    double vx,
    double crab_angle,
    double duration,
    double dt);

#endif