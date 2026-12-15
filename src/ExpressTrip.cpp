
#include "ExpressTrip.h"
#include <iostream>

namespace project01 {

ExpressTrip::ExpressTrip()
    : ShuttleTrip(),
      directServiceLabel("Unknown") {

    std::cout << "ExpressTrip constructed\n";
}

ExpressTrip::ExpressTrip(
    int id,
    const std::string& destination,
    const DistanceKm& distance,
    int seats,
    const std::string& label
)
    : ShuttleTrip(id, destination, distance, seats),
      directServiceLabel(label.empty() ? "Unknown" : label) {

    std::cout << "ExpressTrip constructed\n";
}

ExpressTrip::~ExpressTrip() {
    std::cout << "ExpressTrip destroyed\n";
}

const std::string& ExpressTrip::getDirectServiceLabel() const {
    return directServiceLabel;
}

int ExpressTrip::estimateTravelTime() const {
    return getDistance().getValue() * 2;
}

int ExpressTrip::fuelCost() const {
    return 4;
}

void ExpressTrip::show() const {
    std::cout << "\n--- Express Trip ---\n";

    showCommon(std::cout);

    std::cout << "Direct Service: "
              << directServiceLabel
              << "\nEstimated Time: "
              << estimateTravelTime()
              << " minutes\n"
              << "Fuel Cost: " << fuelCost()
              << " units\n";
}

}

