#pragma once

#include <set>
#include "human.h"
#include "car.h" 

class garage {    
  public:
    void parkCar(car car);
    car takeOutCar(car car);
    void addOwner(human human);
    void removeOwner(human human);

  private:
    bool isBig = false;
    std::set<human> owners;
    car car;
};