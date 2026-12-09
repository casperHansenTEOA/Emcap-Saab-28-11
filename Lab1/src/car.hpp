#pragma once
#include <iostream>
#include <vector>
#include <algorithm>


class trafikverket {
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

class car {
	public:
		car(std::string registration_number, trafikverket tv) {}

		bool start() {
			std::cout << "Started engine\n";
			if (m_is_parked) {
				std::cout << "Not allowed to start car in garage\n";
				return false;
			}
			m_running = true;
			return true;
		}

		bool stop() {
			std::cout << "Stopped engine\n";
			return true;
		}

		bool is_running() {
			std::cout << "Engine is running\n";
			return m_running;
		}

		std::string get_registration_number() {
			return m_registration_number;
		}

		std::string get_engine() {
			return m_engine;
		}

	private:
		std::string m_registration_number;
		std::string m_engine;
		bool m_running;
		bool m_is_parked;
				
};
