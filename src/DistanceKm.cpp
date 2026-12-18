
#include "DistanceKm.h"

namespace project01 {

DistanceKm::DistanceKm() : value(1) {}

DistanceKm::DistanceKm(int value) : value(1) {
    setValue(value);
}

int DistanceKm::getValue() const {
    return value;
}

bool DistanceKm::setValue(int value) {
    if (value < 1 || value > 30) {
        return false;
    }

    this->value = value;
    return true;
}

bool DistanceKm::operator==(const DistanceKm& other) const {
    return value == other.value;
}

std::ostream& operator<<(std::ostream& out,
                         const DistanceKm& distance) {
    out << distance.getValue() << " km";
    return out;
}

}
