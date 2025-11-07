#include <iostream>

using namespace std;


//abstract base class
// contains at least one pure virtual function
//only exists to be derived from
class Foo
{
    public:
    //anything that is a foo must override function print
    virtual void print() const = 0;

};


class Bar : public Foo
{
    public:
    virtual void print() const
    {
        cout << " I am a bar class\n";
    }

};

class Spam : public Foo
{
    public: 
    virtual void print() const
    {
        cout << "I am a Spam class\n";
    }
};
//abstract base class inherits pure virtual function from Foo

class Eggs : public Foo
{
    public:

};

class Bacon : public Eggs
{
    public:
    virtual void print() const
    {
        cout << "I am the Bacon class \n";

    }

};
int main()
{
    Bar b;
    b.print();

    Spam s;
    s.print();

    Bacon bn;
    bn.print();


    cin.ignore();
    cin.get();

    return 0;
}