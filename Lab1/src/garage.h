#pragma once

#include <set>
#include "human.h"
#include "car.h" 

class Garage {    
  public:
    void parkCar(Car car);
    Car takeOutCar(Car car);
    void addOwner(Human human);
    void removeOwner(Human human);

  private:
    bool isBig = false;
    std::set<Human> owners;
    Car car;
};
