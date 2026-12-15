
#ifndef PROJECT01_FUELBUDGET_H
#define PROJECT01_FUELBUDGET_H

namespace project01 {

class FuelBudget {
private:
    int remainingFuel;

public:
    FuelBudget();
    explicit FuelBudget(int fuel);
    ~FuelBudget();

    int getRemainingFuel() const;
    bool canConsume(int amount) const;
    bool consume(int amount);
};

}

#endif

