#include <iostream>

class Base {
private:
    int privateValue = 1;
protected:
    int protectedValue = 2;
public:
    int publicValue =3 ;

    void boo()
    {
        std::cout << "Base::boo " << std::endl;
    }
};

class Child : public Base
{
public:
    void foo() {
        // privateValue = 10;
        protectedValue = 20;
        publicValue = 30;
        std::cout << "Child::foo" << std::endl;
        //boo();
    }

    void boo()
    {
        Base::boo();
        std::cout << "Child::boo " << std::endl;
    }
};

int main()
{
    Child child;
    //child.privateValue;
    //child.protectedValue;
    child.publicValue;

    child.boo();
    child.foo();
}