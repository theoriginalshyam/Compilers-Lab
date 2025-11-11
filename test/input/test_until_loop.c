int main() {
    int x = 0;
    until (x == 3) {
        printf("%d ", x);
        x = x + 1;
    }
    printf("\n");

    // //ERROR: Expected boolean, got integer. We do not support non-boolean conditions, ie non-zero integers as true is not supported
    // int x = 0;
    // until () {
    //     printf("%d ", x);
    //     x = x + 1;
    // }
    return 0;
}
