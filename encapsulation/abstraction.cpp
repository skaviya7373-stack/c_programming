#include <iostream>
using namespace std;
class nexan{
    public:
    virtual void ac_control(){
        cout<<"automatic ac_control"<<endl;
    }
     void gear(){
        cout<<"automatic gear"<<endl;
    }
     void start(){
        cout<<"push button" <<endl;
    }    
    
};
class basemodel:public nexan{
    public:
    void ac_control(){
        cout<<"manuval ac_control"<<endl;
    }
    void gear (){
        cout<<"manuval gear"<<endl;

    }
     void start(){
        cout<<"manuval start"<<endl;
    }
};
class midmodel:public nexan{
    public:
    void ac_control(){
        cout<<"semi ac_control"<<endl;
    }
    void gear (){
        cout<<"semi gear"<<endl;

    }
     void start(){
        cout<<"semi start"<<endl;
    }
};
class topmodel:public nexan{
    
    };
    int main(){
        nexan nx;
        nx.ac_control();
        nx.gear();
        nx.start();
        basemodel bm;
        bm.ac_control();
        bm.gear();
        bm.start();
        topmodel tm;
        
    };

