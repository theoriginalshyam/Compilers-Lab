class Base
{
public:
    int a;
private:
    int b;
protected:
    int c;

public:
    void setBase()
    {
        a = 1;
        b = 2;
        c = 3;
        return;
    }
}

class Derived : Base
{
public:
    void show()
    {
        // printf("%d ", a);
        // printf("%d ", b); //ERROR: 'b' is private member of Base, not accessible in Derived
        // printf("%d\n", c); //ALLOWED: 'c' is protected member of Base, accessible in Derived
        return;
    }
}

int main()
{
    Derived d;
    d.show();

    d.a = 10;
    // d.b = 20; //ERROR: 'b' is a private member of 'Base', not allowed outside 'Base'
    // d.c = 30; //ERROR: 'c' is a protected member of 'Base', not allowed outside derived class
    return 0;
}
