#pragma once

#include <vector>
#include <string>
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
    std::vector<human> owners;
    car car;
};