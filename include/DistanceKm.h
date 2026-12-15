
#ifndef PROJECT01_DISTANCEKM_H
#define PROJECT01_DISTANCEKM_H

#include <iostream>

namespace project01 {

class DistanceKm {
private:
    int value;

public:
    DistanceKm();
    explicit DistanceKm(int value);

    int getValue() const;
    bool setValue(int value);

    bool operator==(const DistanceKm& other) const;
};

std::ostream& operator<<(std::ostream& out,
                         const DistanceKm& distance);

}

#endif

