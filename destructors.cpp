#include <iostream>


using namespace std;


class Book
{
public:
    string Title;
    string Author;
    int* Rates;
    int RatesCounter;

    Book(string title, string author){

    Title = title;
    Author = author;


    RatesCounter = 2;
    Rates = new int[RatesCounter];
    Rates[0] = 4;
    Rates[1] = 5;



    cout << Title + "constructor invoked\n";
}
    ~Book(){

        delete [] Rates;
        Rates = nullptr;
        cout << Title + "Destructor invoked\n";
    }
};


int main()
{

    
    Book book1("Millionaire FastLane", "M.J DeMarco");
    Book book2("C++ Lambda Story", "Bartek Filiptek");

   

    return 0;
}