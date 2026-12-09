#pragma once
#include "car.h"
#include <stdexcept>

Car::Car(std::string registration_number, Trafikverket tv) {}

bool Car::start() {
	std::cout << "Started engine\n";
	if (m_is_parked) {
		std::cout << "Not allowed to start car in garage\n";
		return false;
	}
	m_running = true;
	return true;
}

bool Car::stop() {
	std::cout << "Stopped engine\n";
	return true;
}

bool Car::isRunning() {
	std::cout << "Engine is running\n";
	return m_running;
}

std::string Car::getRegistrationNumber() {
	return m_registration_number;
}

std::string Car::getEngine() {
	return m_engine;
}

Truck::Truck(std::string registration_number, Trafikverket tv) : Car(registration_number, tv) {
	m_is_big = true;
}

bool Truck::notEmpty() {
	return !m_cars.empty();
}

bool Truck::loadCar(std::unique_ptr<Car> car) {
	m_cars.push_back(std::move(car));
	return true;
}

std::unique_ptr<Car> Truck::emptyCar() {
	if (!m_cars.empty()) {
		std::unique_ptr<Car> car = std::move(m_cars.back());
		m_cars.pop_back();
		return car;
	}
	throw std::runtime_error("Truck is empty!");
}
