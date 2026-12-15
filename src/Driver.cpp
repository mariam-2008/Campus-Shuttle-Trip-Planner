
#include "Driver.h"
#include <iostream>

namespace project01 {

Driver::Driver()
    : id(0), name("Unknown") {}

Driver::Driver(int id, const std::string& name)
    : id(id > 0 ? id : 0),
      name(name.empty() ? "Unknown" : name) {}

int Driver::getId() const {
    return id;
}

const std::string& Driver::getName() const {
    return name;
}

void Driver::show() const {
    std::cout << "\nDriver ID: " << id
              << "\nDriver Name: " << name << '\n';
}

}

