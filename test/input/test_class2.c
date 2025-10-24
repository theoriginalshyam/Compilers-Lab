class example {
    int x;

public:
    example(int y)
    {
        x = y;
    }
};

int main()
{

    example obj1(10);
    delete obj1;
    return 0;
}