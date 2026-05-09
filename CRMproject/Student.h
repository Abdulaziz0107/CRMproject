#pragma once
#include "Person.h"
ref class Student : public Person
{
public:
	System::String^ Coins;
	System::Collections::Generic::List<System::String^>^ Groups; // Student guruhlari(agar 2dan kop bo'lsa)
};

