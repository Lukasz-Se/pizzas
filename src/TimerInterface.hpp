#pragma once
#include <chrono>

class TimerInterface
{
public:
	virtual void execute(std::chrono::seconds delay) = 0;
};