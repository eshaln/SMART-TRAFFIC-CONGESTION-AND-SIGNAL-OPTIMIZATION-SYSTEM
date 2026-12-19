cmake_minimum_required(VERSION 3.31)

project(SMART_TRAFFIC_CONGESTION_AND_SIGNAL_OPTIMIZATION_SYSTEM)

set(CMAKE_CXX_STANDARD 17)

add_executable(SMART_TRAFFIC_CONGESTION_AND_SIGNAL_OPTIMIZATION_SYSTEM
        main.cpp
        intersection.cpp
        EmergencyVehicle.cpp
        Graph.cpp
)