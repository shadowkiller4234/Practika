#include "TestCLass.h"

TestClass::TestClass() {
	time = 0;
}

TestClass::TestClass(int newTime) {
	this->time = newTime;
}

TestClass::~TestClass() {}

int TestClass::getTime() {
	return this->time;
}