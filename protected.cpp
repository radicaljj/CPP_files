#include <iostream>


using namespace std;


class BaseClass{
    public:
    int _public_member;

   // private:
    //int _private_member;
    
    protected:
    int _protected_member;
};
class DerivedClass : public BaseClass{

    void member_function(){
        _public_member = 10;

        _protected_member = 30;

       

        cout << "_public_member: " << _public_member << endl;

        cout << "_protected_member: " << _protected_member << endl;

    }
};
class AnotherClass : public DerivedClass{
    public:
        void newFunction(){
            _protected_member = 20;
        }
};
int main(){

   BaseClass base;

   base._public_member = 10;

    return 0;
