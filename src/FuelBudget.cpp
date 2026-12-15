
#include "FuelBudget.h"
#include <iostream>

namespace project01 {

FuelBudget::FuelBudget()
    : remainingFuel(0) {
    std::cout << "FuelBudget constructed\n";
}

FuelBudget::FuelBudget(int fuel)
    : remainingFuel(fuel >= 0 ? fuel : 0) {
    std::cout << "FuelBudget constructed\n";
}

FuelBudget::~FuelBudget() {
    std::cout << "FuelBudget destroyed\n";
}

int FuelBudget::getRemainingFuel() const {
    return remainingFuel;
}

bool FuelBudget::canConsume(int amount) const {
    return amount > 0 && remainingFuel >= amount;
}

bool FuelBudget::consume(int amount) {
    if (!canConsume(amount)) {
        return false;
    }

    remainingFuel -= amount;
    return true;
}

}

