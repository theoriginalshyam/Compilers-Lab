enum Shape { CIRCLE, SQUARE, TRIANGLE };
enum Color { RED = 1, GREEN, BLUE };

int main() {
    enum Shape s = CIRCLE;
    enum Color c = GREEN;

    int x;
    if (s == c) {
        x = 1;
    } else {
        x = 0;
    }

    printf("x = %d\n", x);

    return 0;
}