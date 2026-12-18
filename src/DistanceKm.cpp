#include "DistanceKm.h"
#include <iostream>
using namespace std;

DistanceKm::DistanceKm(double val) {
    if (val < 0 || val > 40)
        value = 0;
    else
        value = val;
}

double DistanceKm::getValue() const {
    return value;
}

void DistanceKm::setValue(double val) {
    if (val >= 0 && val <= 40)
        value = val;
}

ostream& operator<<(ostream& out, const DistanceKm& distance) {
    out << distance.getValue() << " km";
    return out;
}
