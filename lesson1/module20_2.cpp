#include <iostream>

class Parent1
{
public:
    Parent1()
    {
        std::cout << "Parent::Parent1" << std::endl;
    }

    ~Parent1()
    {
        std::cout << "Parent::~Parent1" << std::endl;
    }

    void foo()
    {
        std::cout << "Parent1::foo" << std::endl;
    }
};

class Parent2
{
public:
    Parent2()
    {
        std::cout << "Parent::Parent2" << std::endl;
    }

    ~Parent2()
    {
        std::cout << "Parent::~Parent2" << std::endl;
    }

    void foo()
    {
        std::cout << "Parent2::foo" << std::endl;
    }
};

class Child : public Parent1, public Parent2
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

    //using Parent2::foo;
    void foo()
    {
        Parent1::foo();
        Parent2::foo();
        std::cout << "Child::foo" << std::endl;
    }
};

int main()
{
    Child child;
    child.foo();
}