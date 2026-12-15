
#include "LocalTrip.h"
#include <iostream>

namespace project01 {

LocalTrip::LocalTrip()
    : ShuttleTrip(), stopCount(0) {

    std::cout << "LocalTrip constructed\n";
}

LocalTrip::LocalTrip(
    int id,
    const std::string& destination,
    const DistanceKm& distance,
    int seats,
    int stops
)
    : ShuttleTrip(id, destination, distance, seats),
      stopCount(stops >= 0 ? stops : 0) {

    std::cout << "LocalTrip constructed\n";
}

LocalTrip::~LocalTrip() {
    std::cout << "LocalTrip destroyed\n";
}

int LocalTrip::getStopCount() const {
    return stopCount;
}

int LocalTrip::estimateTravelTime() const {
    return getDistance().getValue() * 3;
}

int LocalTrip::fuelCost() const {
    return 2;
}

void LocalTrip::show() const {
    std::cout << "\n--- Local Trip ---\n";

    showCommon(std::cout);

    std::cout << "Stop Count: " << stopCount
              << "\nEstimated Time: "
              << estimateTravelTime()
              << " minutes\n"
              << "Fuel Cost: " << fuelCost()
              << " units\n";
}

}

