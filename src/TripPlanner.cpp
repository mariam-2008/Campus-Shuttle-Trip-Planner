
#include "TripPlanner.h"
#include <iostream>

namespace project01 {

int TripPlanner::dispatchedTrips = 0;

TripPlanner::TripPlanner(Driver& driver, int initialFuel)
    : fuelBudget(initialFuel),
      trips{nullptr, nullptr, nullptr, nullptr, nullptr},
      tripCount(0),
      assignedDriver(driver) {

    std::cout << "TripPlanner constructed\n";
}

TripPlanner::~TripPlanner() {
    std::cout << "TripPlanner destroyed\n";
}

ShuttleTrip* TripPlanner::findTrip(int id) const {

    for (int i = 0; i < tripCount; i++) {

        if (trips[i] != nullptr &&
            trips[i]->getId() == id) {

            return trips[i];
        }
    }

    return nullptr;
}

bool TripPlanner::addTrip(ShuttleTrip* trip) {

    if (trip == nullptr ||
        trip->getId() <= 0 ||
        trip->getSeats() <= 0) {

        return false;
    }

    if (tripCount >= 5) {
        return false;
    }

    if (findTrip(trip->getId()) != nullptr) {
        return false;
    }

    trips[tripCount] = trip;
    tripCount++;

    return true;
}

bool TripPlanner::dispatch(int id) {
    return dispatch(id, 1);
}

bool TripPlanner::dispatch(int id, int passengers) {

    // Check raw arguments.
    if (id <= 0 || passengers <= 0) {
        return false;
    }

    ShuttleTrip* trip = findTrip(id);

    if (trip == nullptr) {
        return false;
    }

    if (trip->isDispatched()) {
        return false;
    }

    if (passengers > trip->getSeats()) {
        return false;
    }

    int requiredFuel = trip->fuelCost();

    if (!fuelBudget.canConsume(requiredFuel)) {
        return false;
    }

    // Complete all validation before changing state.
    // This is a single-threaded console application.

    if (!trip->markDispatched()) {
        return false;
    }

    if (!fuelBudget.consume(requiredFuel)) {
        return false;
    }

    ++dispatchedTrips;

    return true;
}

void TripPlanner::showTrips() const {

    std::cout << "\n===== All Trips =====\n";

    if (tripCount == 0) {
        std::cout << "No trips available.\n";
        return;
    }

    for (int i = 0; i < tripCount; i++) {

        if (trips[i] != nullptr) {
            // Runtime polymorphism through Base pointer.
            trips[i]->show();
        }
    }
}

void TripPlanner::showTripDetails(
    const ShuttleTrip& trip
) const {

    // Runtime polymorphism through const Base reference.
    trip.show();
}

void TripPlanner::showDriver() const {
    assignedDriver.show();
}

void TripPlanner::showTotals() const {

    std::cout << "\nSuccessful Dispatched Trips: "
              << getDispatchedTrips()
              << "\nRemaining Fuel: "
              << fuelBudget.getRemainingFuel()
              << " units\n";
}

int TripPlanner::getRemainingFuel() const {
    return fuelBudget.getRemainingFuel();
}

int TripPlanner::getDispatchedTrips() {
    return dispatchedTrips;
}

}

