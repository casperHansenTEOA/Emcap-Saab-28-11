#pragma once
#include "car.h"
#include <iostream>
#include <vector>
#include <algorithm>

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
