#include <iostream>

class Parent
{
public:
    Parent()
    {
        std::cout << "Parent::Parent" << std::endl;
    }

    ~Parent()
    {
        std::cout << "Parent::~Parent" << std::endl;
    }
};

class Child : public Parent
{
public:
    Child()
    {
        std::cout << "Child::Child" << std::endl;
    }

    ~Child()
    {
        std::cout << "Child::~Child" << std::endl;
    }
};

int main()
{
    Child child;
    child.child();
}