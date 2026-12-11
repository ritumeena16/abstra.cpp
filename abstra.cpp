//ABSTRACTION
//case1
//single inheritance
//sk access both ms and ps
//both mathods of abstract class are overrided

#include <iostream>
using namespace std;

class D{
    public:
    virtual void ms() = 0;
    virtual void ps() = 0;
};

class sk: public D{
    public:
    void ms(){
        cout<<"make shoes"<<endl;
    }
     void ps(){
        cout<<"polish shoes"<<endl;
    }
};

int main() {
   D *d = new sk;
    d->ms();
    d->ps();
    return 0;
}