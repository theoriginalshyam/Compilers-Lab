struct Point {int x; int y;} p1, p2;

int main() {
    struct Point {int x; int y; int z;}; // Redeclaration of struct Point
    struct Point p3;
}