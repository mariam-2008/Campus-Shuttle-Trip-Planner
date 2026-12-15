# Campus-Shuttle-Trip-Planner
A C++ project for organizing and planning university transportation trips.


## Project Information

- Project Number: 23
- Group Number: 01
- Course: Object-Oriented Programming in C++
- Language: C++11

## Team Members

1. Sara Saad
2. Naba Qasim
3. Maryam Mohammed
4. Maram Thamer

## Project Description

Campus Shuttle Trip Planner is a C++ console application designed to organize university transportation trips.

The system manages local trips and express trips, checks passenger capacity, estimates travel time, assigns a driver, and controls the available simulated fuel budget.

The application does not calculate real road routes.

## Classes

1. ShuttleTrip: Abstract base class for common trip information.
2. LocalTrip: Represents local transportation trips.
3. ExpressTrip: Represents express transportation trips.
4. TripPlanner: Coordinates and manages trips.
5. FuelBudget: Manages the available fuel.
6. Driver: Represents the assigned driver.
7. DistanceKm: Stores and validates trip distance.

## Object-Oriented Programming Concepts

- Encapsulation
- Classes and Objects
- Constructors and Destructors
- Public Inheritance
- Composition
- Aggregation
- Association
- Function Overloading
- Operator Overloading
- Static Members
- Runtime Polymorphism
- Const Correctness

## Project Rules

- Local travel time = Distance × 3 minutes.
- Express travel time = Distance × 2 minutes.
- Local trip fuel cost = 2 units.
- Express trip fuel cost = 4 units.
- Passenger count must be positive.
- Passenger count cannot exceed available seats.
- Each trip can be dispatched only once.
- Maximum number of trips is five.
- Trip IDs must be positive and unique.
- Distance must be between 1 and 30 km.

## Relationships

- Composition: TripPlanner owns FuelBudget by value.
- Aggregation: TripPlanner stores non-owning ShuttleTrip pointers.
- Association: TripPlanner uses an existing Driver by reference.
- Inheritance: LocalTrip and ExpressTrip publicly inherit ShuttleTrip.

## Build Instructions

Compile:

g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude src/*.cpp main/main.cpp -o shuttle

Run:

./shuttle

## Project Limitations

The application is a simulation and does not calculate actual road routes.



