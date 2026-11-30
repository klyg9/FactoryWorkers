cmake_minimum_required(VERSION 4.3)
project(FactoryWorkers)

set(CMAKE_CXX_STANDARD 11)

add_executable(FactoryWorkers main.cpp
        Employee.cpp
        Employee.h
        ProductionWorker.cpp
        ProductionWorker.h
        ShiftSupervisor.cpp
        ShiftSupervisor.h
        TeamLeader.cpp
        TeamLeader.h)
