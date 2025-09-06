#include <iostream>
#include <string>

class Student
{
protected:
	std::string name_;
	int age_;
	std::string group_;
public:
	Student(std::string name, int age, std::string group) : name_(name), age_(age), group_(group) {}

	std::string getName() const {
		return name_;
	}
	int getAge() const {
		return age_;
	}
	std::string getGroup() const {
		return group_;
	}

	friend std::ostream& operator<<(std::ostream& os, const Student& student) {
		os << "Name: " << student.name_ << "\n"
			<< "Age: " << student.age_ << "\n"
			<< "Group: " << student.group_ << std::endl;
		return os;
	}
};

class Aspirant : public Student {
	std::string topic;
public:
	Aspirant(std::string name, int age, std::string group, std::string topic)
		: Student(name,age,group), topic(topic){}

	std::string getTopic() const {
		return topic;
	}

	void displayInfo() {
		Aspirant::getName();
		Aspirant::getAge();
		Aspirant::getGroup();
		Aspirant::getTopic();
	}

	friend std::ostream& operator<<(std::ostream& os, const Aspirant& aspirant) {
		os << "Name: " << aspirant.name_ << "\n"
			<< "Age: " << aspirant.age_ << "\n"
			<< "Group: " << aspirant.group_ << "\n"
			<< "Name of the topic" << aspirant.topic << std::endl;
		return os;
	}
};

int main()
{
	Aspirant aspirant("Max Davudov", 17, "P47", "IT programming");

	aspirant.displayInfo();
	 
	std::cout << aspirant;
}