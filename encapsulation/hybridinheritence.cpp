#include <iostream>
 using namespace std ;
class father{
    public: 

    string carname = "bmw";
};
class mother{
    public:
    string carname = "creta";
};
class son:public father,public mother{
    public:
    string bikename ="royal enfeild";
};
class grandson:public son{

};
class granddaughter: public son{

};
  

int main(){
    grandson s;
    cout<<s.mother::carname<<endl;
    granddaughter d;
    cout<<d.father::carname<<endl;


}