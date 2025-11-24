class A {
public:
    int x;

    void setX(int a)
    {
        x = a;
    }
}

class B : public A {
public:
    void printX()
    {
        printf("%d\n", x);
    }
}

int main() {
    B b;
    b.x = 10;
    b.printX();
    return 0;
}
