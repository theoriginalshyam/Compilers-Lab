class A
{
public:
    int x;
private:
    int y;
protected:
    int z;

public:
    void setValues()
    {
        x = 1;
        y = 2;
        z = 3;
        return;
    }

    void print()
    {
        printf("%d %d %d\n", x, y, z);
        return;
    }
}

int main()
{
    A a;
    a.setValues();
    a.print();
    return 0;
}