
#ifndef PROJECT01_TRIPPLANNER_H
#define PROJECT01_TRIPPLANNER_H

#include "FuelBudget.h"
#include "Driver.h"
#include "ShuttleTrip.h"

namespace project01 {

class TripPlanner {
private:
    FuelBudget fuelBudget;
    ShuttleTrip* trips[5];
    int tripCount;
    Driver& assignedDriver;

    static int dispatchedTrips;

    ShuttleTrip* findTrip(int id) const;

public:
    TripPlanner(Driver& driver, int initialFuel);
    ~TripPlanner();

    bool addTrip(ShuttleTrip* trip);

    bool dispatch(int id);
    bool dispatch(int id, int passengers);

    void showTrips() const;
    void showTripDetails(const ShuttleTrip& trip) const;

    void showDriver() const;
    void showTotals() const;

    int getRemainingFuel() const;

    static int getDispatchedTrips();
};

}

#endif

