# Smart Traffic Congestion and Signal Optimization System

A C++-based Data Structures and Algorithms project designed to simulate traffic management at multiple road intersections. The system manages traffic data, analyzes congestion levels, optimizes traffic signal timings, prioritizes emergency vehicles, and represents road connectivity using graph data structures.

## Overview

The Smart Traffic Congestion and Signal Optimization System demonstrates the practical application of fundamental data structures and algorithms in a traffic management scenario.

It provides a menu-driven interface through which users can manage intersections, monitor traffic conditions, prioritize congested intersections, register emergency vehicles, and explore road network connectivity through graph traversal algorithms.

## Features

- **Intersection Management:** Add and display traffic intersections with traffic counts for North, South, East, and West directions.
- **Intersection Searching:** Search for an intersection using its unique ID.
- **Traffic Analysis:** Calculate total traffic, identify the busiest direction, and classify congestion levels.
- **Priority Queue:** Prioritize intersections according to their total traffic.
- **Traffic Signal Optimization:** Allocate a fixed 120-second signal cycle proportionally according to traffic in each direction.
- **Emergency Vehicle Management:** Register and display ambulances, fire trucks, and police vehicles.
- **Emergency Vehicle Priority:** Simulate traffic signal priority for emergency vehicles.
- **Road Network Representation:** Connect intersections using an undirected graph.
- **Graph Traversal:** Implement Breadth-First Search (BFS) and Depth-First Search (DFS).
- **Traffic Report:** Generate a report containing traffic statistics and congestion summaries.

## Data Structures and Algorithms Used

| Data Structure / Algorithm | Application |
|---|---|
| Arrays | Store intersection and emergency vehicle records |
| Classes and Objects | Organize intersection, emergency vehicle, and graph data |
| Singly Linked Lists | Implement graph adjacency lists |
| Graph (Undirected) | Represent road connections between intersections |
| Queue | Support BFS traversal |
| Priority Queue | Prioritize intersections based on traffic volume |
| Linear Search | Find intersections using their IDs |
| Breadth-First Search (BFS) | Traverse connected intersections level by level |
| Depth-First Search (DFS) | Explore connected intersections using recursion |

## Technologies Used

- **Programming Language:** C++
- **IDE:** CLion
- **Build System:** CMake
- **Concepts:** Object-Oriented Programming, Data Structures, and Algorithms

## Project Structure

```text
SMART-TRAFFIC-CONGESTION-AND-SIGNAL-OPTIMIZATION-SYSTEM/
│
├── main.cpp
├── intersection.h
├── intersection.cpp
├── EmergencyVehicle.h
├── EmergencyVehicle.cpp
├── Graph.h
├── Graph.cpp
│
└── CMakeLists.txt
```

## Learning Outcomes

Through this project, I gained practical experience in:

- Implementing arrays, linked lists, queues, and priority queues.
- Understanding graph representation using adjacency lists.
- Applying BFS and DFS traversal algorithms.
- Working with classes, objects, and modular C++ programming.
- Combining multiple data structures to solve a real-world-inspired problem.


## Author

**Eshal Naeem Raja**

Software Engineering Student

[GitHub](https://github.com/eshaln)

---

*Developed as a Data Structures and Algorithms course project.*
