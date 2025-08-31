// #include<bits/stdc++.h> 
// using namespace std;

class base{
    int x,y;
    public :
    base(int x,int y)
    : x(x),y(y)
    {}
    void printing()
    {
        cout<<"curr in base class\n";
    }
};

class derived : public base{
    char* ss;
    int tp;
    public :
    derived(int x,int y,int tp,char* s)
    : base(x,y),tp(tp),ss(s){}
    void printing_der()
    {
        cout<<"curr in derived class\n";
    }
};
// int main()
// {
//     int a=2,b=3,tp=10;
//     string str="Tanay";
//     base tanay(a,b);
//     derived der(a,b,tp,str);
//     der->printing_der;
// }