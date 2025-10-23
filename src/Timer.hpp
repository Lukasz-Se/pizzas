#pragma once
#include <thread>
#include "TimerInterface.hpp"

class Timer : public TimerInterface
{
public:
	void execute(std::chrono::seconds delay) override {
		std::this_thread::sleep_for(delay);
	}
};