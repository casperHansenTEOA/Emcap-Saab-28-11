#pragma once

#include <memory>
#include <vector>
#include "car.h"
#include "garage.h"

class Human {
private:
    bool m_truckLicense;
    std::vector<std::unique_ptr<Car>> m_cars;
    std::shared_ptr<Garage> m_garage;

public:
    bool hasTruckLicense();
    std::vector<std::shared_ptr<Car>>& getCars();
    std::shared_ptr<Garage> getGarage();

    void addCar(std::unique_ptr<Car> car);

    void addGarage(std::shared_ptr<Garage> garage);
};

