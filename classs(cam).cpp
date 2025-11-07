#include <iostream>

using namespace std;




class Bank{
    public:
        //constructor balance = 0
        Bank();
        
        //overloaded constructor or parameterized
        Bank(double initial_balance);
        //accessors or mutators
        //accessors access and return something
        //mutators access and update
        void deposit(double amount); //mutator
        void withdraw(double amount); // mutator
        void add_interest(double rate); //mutator
        double getbalance() const; //accessor


    private:
    double balance;

};
int main(){
    depoosit()



    return 0;
}