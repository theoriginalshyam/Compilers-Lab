int main() {
    int x;
    int a = 1;
    int b = 0;
    // if (a) if (b) x=1; else x=2; //ERROR: Expected boolean, got integer. We do not support non-boolean conditions, ie non-zero integers as true is not supported
    if (a > 0) if (b == 0) x=1; else x=2; // Dangling else problem
    printf("%d\n", x);
    return 0;
}
