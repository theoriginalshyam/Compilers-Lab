int sum(int a, int b) { return a + b; }

void call_example() {
    int r = sum(3, 4);
    int s = sum(sum(1,2), 3);
}