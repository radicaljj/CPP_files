#include <iostream>

using namespace std;


class FatherProperty{
public:
    string propValue = "1 million USD";
public:
    void getProperty(){cout << "Father Property =>" << this->propValue<<endl;}

};
class Son : protected FatherProperty{
public:
     void getProperty(){cout << "Son Property =>" << this->propValue<<endl;}
};
class GrandSon : public Son{
public:
     void getProperty(){cout << "GrandSon Property =>" << this->propValue<<endl;}
};


int main(){
    GrandSon s1;
    s1.getProperty();
    
    return 0;
}