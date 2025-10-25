#pragma once
class Student
{
private:
	char* name;
	unsigned short age;
	int grades[5];

public:
	Student();
	Student(char* n, unsigned short a, int grade[5]);
	Student(const Student& obj);

	void setName(const char* n);
	void setAge(unsigned short a);
	void setGrade(int index, int value);

	char* getName() const;
	unsigned short getAge() const;
	int getGrade(int index) const;

	void average_grades() const;
	bool isExcellent() const;

	~Student();
};

