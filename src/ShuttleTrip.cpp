
#include "ShuttleTrip.h"
#include <iostream>

namespace project01 {

ShuttleTrip::ShuttleTrip()
    : id(0),
      destination("Unknown"),
      distance(),
      seats(0),
      dispatched(false) {

    std::cout << "ShuttleTrip constructed\n";
}

ShuttleTrip::ShuttleTrip(
    int id,
    const std::string& destination,
    const DistanceKm& distance,
    int seats
)
    : id(id > 0 ? id : 0),
      destination(destination.empty() ? "Unknown" : destination),
      distance(distance),
      seats(seats > 0 ? seats : 0),
      dispatched(false) {

    std::cout << "ShuttleTrip constructed\n";
}

ShuttleTrip::~ShuttleTrip() {
    std::cout << "ShuttleTrip destroyed\n";
}

int ShuttleTrip::getId() const {
    return id;
}

const std::string& ShuttleTrip::getDestination() const {
    return destination;
}

DistanceKm ShuttleTrip::getDistance() const {
    return distance;
}

int ShuttleTrip::getSeats() const {
    return seats;
}

bool ShuttleTrip::isDispatched() const {
    return dispatched;
}

bool ShuttleTrip::markDispatched() {
    if (dispatched) {
        return false;
    }

    dispatched = true;
    return true;
}

void ShuttleTrip::showCommon(std::ostream& out) const {
    out << "Trip ID: " << id
        << "\nDestination: " << destination
        << "\nDistance: " << distance
        << "\nSeats: " << seats
        << "\nStatus: "
        << (dispatched ? "Dispatched" : "Prepared")
        << '\n';
}

}
غ لا
