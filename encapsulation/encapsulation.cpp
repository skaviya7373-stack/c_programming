#include <iostream>
using namespace std;
  

class atm{ 

    private:

    int pinno;
    int cardno;
    string username;


    public:
        atm(int pinno,int cardno,string username){
            this->pinno=pinno;
            this->cardno=cardno;
            this->username=username;
            cout<<pinno<<endl;
            cout<<cardno<<endl;
            cout<<username<<endl;
            
        }

} ;     
 int main(){
    atm(234 , 123456, "kaviya");
 }