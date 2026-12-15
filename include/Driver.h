
#ifndef PROJECT01_DRIVER_H
#define PROJECT01_DRIVER_H

#include <string>

namespace project01 {

class Driver {
private:
    int id;
    std::string name;

public:
    Driver();
    Driver(int id, const std::string& name);

    int getId() const;
    const std::string& getName() const;

    void show() const;
};

}

#endif

