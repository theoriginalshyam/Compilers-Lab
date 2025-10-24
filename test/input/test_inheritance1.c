class Base { protected: int p=5; };
class Derived: public Base {
public:
    void inc(){ p += 10; }
    int read(){ return p; }
};
int main(){ 
    Derived d;
    return 0;
 }