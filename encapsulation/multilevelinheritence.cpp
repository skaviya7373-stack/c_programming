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
    
int main(){ 
    grandson s;
    
    cout<<s.carname<<endl;
    cout<<s.bikename<<endl;
}