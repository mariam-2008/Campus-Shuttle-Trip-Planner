
#ifndef PROJECT01_LOCALTRIP_H
#define PROJECT01_LOCALTRIP_H

#include "ShuttleTrip.h"

namespace project01 {

class LocalTrip : public ShuttleTrip {
private:
    int stopCount;

public:
    LocalTrip();

    LocalTrip(int id,
              const std::string& destination,
              const DistanceKm& distance,
              int seats,
              int stops);

    ~LocalTrip() override;

    int getStopCount() const;

    int estimateTravelTime() const override;
    int fuelCost() const override;
    void show() const override;
};

}

#endif

