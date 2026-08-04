#include<iostream>
using namespace std;
int main(){
    int*myPointer = new int;
    *myPointer = 25;
    std :: cout<<"The value stored is: "<<*myPointer<<endl;
    delete myPointer;
    myPointer = nullptr;
    return 0;
}