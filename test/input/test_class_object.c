class Point
{
public:
    int x;
    int y;

    void set(int a, int b)
    {
        x = a;
        y = b;
    }

    void print()
    {
        // printf("%d %d\n", x, y);
    }
}

int main()
{
    Point p;
    p.set(2, 3);
    p.print();
    return 0;
}
