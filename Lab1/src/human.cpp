#pragma once

#include <memory>
#include <vector>
#include "car.h"
#include "garage.h"
#include "human.h"

bool Human::hasTruckLicense(){ return m_truckLicense; }

std::vector<std::shared_ptr<Car>>& Human::getCars(){ return m_cars; }

std::shared_ptr<Garage> Human::getGarage(){ return m_garage; }

void Human::addCar(std::unique_ptr<Car> car){
    m_cars.push_back(std::move(car));
}

void Human::addGarage(std::shared_ptr<Garage> garage){
    m_garage = garage;
}

