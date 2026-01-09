#include <iostream>
using namespace std ;
class a{
    protected:
    string carname = "bmw";
};
class b:public a{ 
    public:
     void display(){
        cout<<carname<<endl;
     }
};
int main(){
    b b1;
    b1.display();
}

