#include "garage.h"
#include "car.h"
#include "human.h"
#include <iostream>

void garage::parkCar(car car){
    if (garage::car != NULL){
        printf("Car %s is already in the garage" , garage::car.get_registration_number());
    }
}

car garage::takeOutCar(car car){
    return car;
}

void garage::addOwner(human human){
    garage::owners.insert(human);
}

void garage::removeOwner(human human){
    garage::owners.erase(human);
}