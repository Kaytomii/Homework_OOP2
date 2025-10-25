#include "Student.h"
#include <iostream>

Student::Student()
{
	this->name = nullptr;
	this->age = 0;

	for (int i = 0; i < 5; ++i)
	{
		this->grades[i] = 0;
	}
}

Student::Student(char* n, unsigned short a, int grade[5])
{
	this->name = n;
	this->age = a;
	
	for (int i = 0; i < 5; ++i)
	{
		this->grades[i] = grade[i];
	}
}

Student::Student(const Student& obj)
{
	for (int i = 0; i < 5; ++i)
	{
		this->grades[i] = obj.grades[i];
	}

	this->age = obj.age;
	size_t size = strlen(obj.name);
	this->name = new char[size + 1];
	strcpy_s(this->name, size + 1, obj.name);
}

void Student::setName(const char* n)
{
	if (this->name != nullptr)
	{
		delete[] name;
	}

	size_t sizeN = strlen(n);
	this->name = new char[sizeN + 1];
	strcpy_s(name, sizeN + 1, n);
}

void Student::setAge(unsigned short a)
{
	if (this->age < 0)
	{
		this->age = 0;
	}

	else
	{
		this->age = a;
	}
}

void Student::setGrade(int index, int value)
{
	if (index < 0 || index > 5)
	{
		index = 0;
	}

	else
	{
		this->grades[index] = value;
	}
}

char* Student::getName() const
{
	return this->name;
}

unsigned short Student::getAge() const
{
	return this->age;
}

int Student::getGrade(int index) const
{
	return this->grades[index];
}

void Student::average_grades() const
{
	short sum = 0;

	for (int i = 0; i < 5; ++i)
	{
		sum += grades[i];
	}
	double average = static_cast<double>(sum) / 5;
	std::cout << "Average grade: " << average << std::endl;
}

bool Student::isExcellent() const
{
	short sum = 0;

	for (int i = 0; i < 5; ++i)
	{
		sum += grades[i];
	}

	if (sum > 90)
	{
		std::cout << "Is excellent!";
		return true;
	}

	else
	{
		std::cout << "Is not excellent!";
		return false;
	}
}

Student::~Student()
{
	if (this->name != nullptr)
	{
		delete[] name;
	}
}
