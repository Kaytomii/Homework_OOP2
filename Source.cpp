#include <iostream>
#include "Student.h"

std::ostream& operator<<(std::ostream& out, const Student& obj)
{
	out << "Name: " << obj.getName() << "\nAge: " << obj.getAge() << std::endl;

	for (int i = 0; i < 5; ++i)
	{
		out << "Grades [" << i << "]: " << obj.getGrade(i) << std::endl;
	}

	return out;
}

std::istream& operator>>(std::istream& in, Student& obj)
{
	const size_t SIZE_G = 5;

	char buffer[50];
	unsigned short age;
	int grades[SIZE_G]{};

	std::cout << "Enter name: ";
	in >> buffer;
	obj.setName(buffer);

	std::cout << "Enter age: ";
	in >> age;
	obj.setAge(age);

	for (int i = 0; i < SIZE_G; ++i)
	{
		std::cout << "Enter grade [" << i << "]: ";
		in >> grades[i];
		obj.setGrade(i, grades[i]);
	}

	return in;
}

int main()
{
	setlocale(LC_ALL, "");

	Student stud;
	std::cin >> stud;
	std::cout << stud;

	stud.average_grades();
	stud.isExcellent();
}