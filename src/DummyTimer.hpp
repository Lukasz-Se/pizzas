#pragma once
#include "TimerInterface.hpp"

class DummyTimer : public TimerInterface
{
public:
	void execute(std::chrono::seconds delay) override {};
};