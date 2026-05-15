#pragma once
#include "Person.h"
ref class Teacher : public Person
{
public:
	property int Salary;
	property System::String^ Subject;
};

