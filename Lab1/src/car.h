#pragma once
#include <iostream>
#include <vector>
#include <algorithm>


class Trafikverket {
	public:
		bool registrate_car(std::string registration_number) {
			if (std::find(m_registrated_cars.begin(), m_registrated_cars.end(), registration_number) != m_registrated_cars.end()) {
				return false;	
			}
			return true;
		}
	private:
		std::vector<std::string> m_registrated_cars;
};

class Car {
	public:
		Car(std::string registration_number, Trafikverket tv);

		bool start();

		bool stop(); 

		bool isRunning(); 

		std::string getRegistrationNumber(); 

		std::string getEngine(); 

	private:
		std::string m_registration_number;
		std::string m_engine;
		bool m_running;
		bool m_is_parked;
};
