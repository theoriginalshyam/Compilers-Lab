class Point
{
public:
    int x;
    int y;

    void set(int a, int b)
    {
        x = a;
        y = b;
        return;
    }

    void print()
    {
        printf("%d %d\n", x, y);
        return;
    }
}

int main()
{
    Point p;
    p.set(2, 3);
    p.print();
    return 0;
}
