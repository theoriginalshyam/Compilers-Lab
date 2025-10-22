typedef struct {
    int x;
    int y;
} Point;

Point p1;
Point p2;

int main() {
    p1.x = 10;
    p1.y = 20;
    p2 = p1;
    return p2.x + p2.y;
}