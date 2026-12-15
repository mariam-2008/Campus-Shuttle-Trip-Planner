
#ifndef PROJECT01_EXPRESSTRIP_H
#define PROJECT01_EXPRESSTRIP_H

#include "ShuttleTrip.h"

namespace project01 {

class ExpressTrip : public ShuttleTrip {
private:
    std::string directServiceLabel;

public:
    ExpressTrip();

    ExpressTrip(int id,
                const std::string& destination,
                const DistanceKm& distance,
                int seats,
                const std::string& label);

    ~ExpressTrip() override;

    const std::string& getDirectServiceLabel() const;

    int estimateTravelTime() const override;
    int fuelCost() const override;
    void show() const override;
};

}

#endif

