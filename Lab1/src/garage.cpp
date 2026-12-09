#include "garage.h"
#include "car.h"
#include "human.h"
#include <iostream>

void Garage::parkCar(Car car){
    if (Garage::car != NULL){
        printf("Car %s is already in the garage" , car.get_registration_number());
    }
}

Car Garage::takeOutCar(Car car){
    return car;
}

void Garage::addOwner(Human human){
    Garage::owners.insert(human);
}

void Garage::removeOwner(Human human){
    Garage::owners.erase(human);
}
