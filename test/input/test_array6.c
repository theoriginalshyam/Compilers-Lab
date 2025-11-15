int main() {
    int a[3];
    int *p = a;
    *(p + 0) = 1;
    *(p + 1) = 2;
    *(p + 2) = 3;
    return a[0] + a[1] + a[2];
}
