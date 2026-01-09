#include <iostream>
using namespace std;
 void display(){
    cout<<"this method is overloading"<<endl;
 };
 void display(int i){
    cout<<"this method is polymorphism"<<endl;
 };


 int main(){
    display(2);
 };