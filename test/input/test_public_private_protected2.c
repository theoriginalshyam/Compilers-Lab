class Base
{
public:
    int a;
    int c;
    int b;
    void setBase()
    {
        a = 1;
        b = 2;
        c = 3;
        return;
    }
// private:


    
}

class Derived : public Base
{
public:
    void show()
    {
        printf("%d ", a);
        printf("%d\n", c); //ALLOWED: 'c' is protected member of Base, accessible in Derived
        return;
    }
}

int main()
{
    Derived d;
    d.setBase();
    d.show();
    return 0;
}
