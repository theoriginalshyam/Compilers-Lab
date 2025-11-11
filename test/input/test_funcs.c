int sum(int a) { return a + 1; }

int sum2(int a, int b) { return a + b; }

void call_example() {
    int r = sum(3);

    int s = sum(10) + sum2(20, 30); //temporary handling, ie return value used in expression directly

    // printf("%d %d\n", r, s);
    //ERROR: type mismatch
    // int t = sum(2.5);
}

int main() {
    call_example();
    return 0;
}