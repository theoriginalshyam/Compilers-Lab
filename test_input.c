int a = 1;
int main()
{
    int a = 10;
    {
        a = 1000;
        int x = a;
    }
}
