#include <iostream>
#include <vector>


using namespace std;



int main(){

    vector<int> numbers;

   // numbers.push_back(0);

    for(int i = 1; i <= 10; i++){
        numbers.push_back(i);
    
    }
    

    /*for(int number : numbers){
        cout << number << endl;
    }
    for(auto it=numbers.begin(); it != numbers.end(); it++){
       does not work
    cout << it << endl;
        does work
        cout << *it << endl;
        cout << &it << endl;
        cout << &(*it) << endl;
    } 

    auto it = numbers.begin();
    cout << *(it+5);


    for(auto it=numbers.cbegin(); it != numbers.cend(); it++){
       can't sice cend and cend uses constants.
        it = 20; */


        /*cout << "size: " << numbers.size() << endl;
        cout << "Max size: " << numbers.max_size() << endl;
        cout << "Capacity: " << numbers.capacity() << endl;
        numbers.resize(5);
        cout << "size" <<numbers.size() << endl;
        if (numbers.empty())
            cout << "Vector is empty \n";
        else
            cout << "Vector is not empty \n";
        cout << "Element [0] is: " << numbers[0] << endl;
        cout << "Element at(0) is: " << numbers.at(0) << endl;
        cout << "Front: " << numbers.front() << endl;
        cout << "back: " << numbers.back() << endl;
        numbers.clear();
        cout << "Size: " << numbers.size() << endl;
*/



    numbers.insert(numbers.begin() + 5, 88);

    numbers.erase(numbers.begin() + 5);

    numbers.pop_back();
    
    for (auto n : numbers)
        cout << n << endl;




       // cout << *it << endl;


    





    cin.get();

    return 0;
}