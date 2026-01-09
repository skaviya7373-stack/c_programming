#include <iostream>
 using namespace std ;
class father{
    public: 

    string carname = "bmw";
};
class son:public father{
    public:
    string bikename ="royal enfeild";
};
class grandson:public son{

};
class granddaughter:public son{

};
int main(){
    grandson s;
    cout<<s.carname<<endl;
    granddaughter d;
    cout<<d.carname<<endl;
}


