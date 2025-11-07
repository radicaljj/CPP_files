#include <iostream>


using namespace std;


  class User{
        public: //constructors need to be placed in the public area of the class
        string firstName;
        string lastName;
        int Age;
        string Email;

        User(){
        firstName = "nn";
        lastName = "nln";
        Age = 0;
        Email = "not set"; 
        }
    };


int main(){
   
    User user1;
    //user1.firstName = "Bob";
    //user1.lastName = "square";
    //user1.Age = 34;
   // user1.Email = "fake@protonmal.com";

    cout << user1.firstName << endl;
    cout << user1.lastName << endl;
    cout << user1.Age << endl;
    cout << user1.Email << endl;

    cin.get();


    return 0;
}