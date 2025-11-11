void structTypedef() {
    typedef struct { int x; int y; } Point;
    Point p1;
    p1.x = 10;
    p1.y = 20;
}

void normalTypedef() {
    typedef int myInt;
    myInt a = 5;
    // myInt b = 10.0; // Error

    typedef char* string;
    string str = "Hello, world!";
}

void inaccessibleTypedef() {
    myInt a = 5; // Error
}

int main() {
    structTypedef();
    normalTypedef();
    return 0;
}