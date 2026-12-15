
#ifndef PROJECT01_SHUTTLETRIP_H
#define PROJECT01_SHUTTLETRIP_H

#include "DistanceKm.h"
#include <string>
#include <iosfwd>

namespace project01 {

class ShuttleTrip {
private:
    int id;
    std::string destination;
    DistanceKm distance;
    int seats;
    bool dispatched;

protected:
    void showCommon(std::ostream& out) const;

public:
    ShuttleTrip();

    ShuttleTrip(int id,
                const std::string& destination,
                const DistanceKm& distance,
                int seats);

    virtual ~ShuttleTrip();

    int getId() const;
    const std::string& getDestination() const;
    DistanceKm getDistance() const;
    int getSeats() const;
    bool isDispatched() const;

    bool markDispatched();

    virtual int estimateTravelTime() const = 0;
    virtual int fuelCost() const = 0;
    virtual void show() const = 0;
};

}

#endif

