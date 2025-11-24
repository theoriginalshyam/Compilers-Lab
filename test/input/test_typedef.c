void structTypedef() {
    typedef struct { int x; int y; } Point;
    Point p1;
    p1.x = 10;
    p1.y = 20;

    printf("Point p1: (%d, %d)\n", p1.x, p1.y);
    return;
}

void normalTypedef() {
    typedef int myInt;
    myInt a = 5;
    // myInt b = 10.0; // Error

    typedef char* string;
    string str = "Hello, world!";

    printf("myInt a: %d\n", a);
    printf("string str: %s\n", str);
    
    return;
}

int main() {
    structTypedef();
    normalTypedef();
    return 0;
}