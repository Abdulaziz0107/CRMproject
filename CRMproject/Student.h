#pragma once
#include "Person.h"
ref class Student : public Person
{
public:
	property System::String^ Coins;
	property System::Collections::Generic::List<System::String^>^ Groups; // Student guruhlari(agar 2dan kop bo'lsa)
};

