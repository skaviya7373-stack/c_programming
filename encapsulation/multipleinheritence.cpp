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

};
    
int main(){ 
    son s;
    cout<<s.father ::carname<<endl;
    
    
}