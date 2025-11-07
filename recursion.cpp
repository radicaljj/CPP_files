#include <iostream>



void walk(int steps);
int main(){
    /*recursion = a programing technique where a function
    invokes iteslf from within
    breaks a repeatable pattern into single steps


    advantages uses less code and is cleaner

    disadvantages uses more memory slower*/

    walk(100);
    return 0;
}

void walk(int steps){ 
    if(steps > 0){
        std::cout << "you take a step \n";
        walk(steps - 1);
}
}