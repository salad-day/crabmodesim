cmake_minimum_required(VERSION 3.8)
project(vehicle_state_printer)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(nav_msgs REQUIRED)

add_executable(vehicle_state_printer
  src/vehicle_state_printer.cpp
)

ament_target_dependencies(vehicle_state_printer
  rclcpp
  nav_msgs
)



install(TARGETS vehicle_state_printer
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()