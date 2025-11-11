struct Point; // forward declaration
struct Point* dummyPointer; // allowed
// struct Point p1; // error

struct Point {
    int x;
    int y;
}; // forward declaration completed

int main() {
    struct Point p2;
    p2.x = 10;
    p2.y = 20;

    return 0;
}