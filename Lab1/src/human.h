#pragma once

#include <memory>
#include <vector>
#include "car.h"
#include "garage.h"

class human {
private:
    bool m_truckLicense;
    std::vector<std::unique_ptr<car>> m_cars;
    std::shared_ptr<garage> m_garage;

public:
    bool hasTruckLicense(){ return truckLicense; };
    std::vector<std::shared_ptr<car>>& getCars(){ return cars;}
    std::shared_ptr<garage> getGarage(){ return garage; };

    void addCar(std::unique_ptr<car> car){
        cars.push_back(std::move(car));
    }

    void addGarage(std::shared_ptr<garage> garage){
        m_garage = garage;
    }
};

