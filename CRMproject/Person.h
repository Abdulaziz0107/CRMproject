#pragma once
public ref class Person
{
public:
	property int Id;
	property System::String^ name;
	property System::String^ surname;
	property System::String^ phone;
	property System::String^ birthDate;
	property System::String^ login;
	property System::String^ password;
	property System::String^ gender;
	property System::String^ FullName {
		System::String^ get() {
			return name + " " + surname;
		}
	}
};

