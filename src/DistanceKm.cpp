
#include "DistanceKm.h"
#include <iostream>

DistanceKm::DistanceKm() {
    value = 1;
}

DistanceKm::DistanceKm(int value) {
    setValue(value);
}

int DistanceKm::getValue() const {
    return value;
}

void DistanceKm::setValue(int value) {
    if (value >= 1 && value <= 30) {
        this->value = value;
    }
}

bool DistanceKm::operator==(const DistanceKm& other) const {
    return value == other.value;
}

std::ostream& operator<<(std::ostream& out, const DistanceKm& distance) {
    out << distance.value << " km";
    return out;
}
