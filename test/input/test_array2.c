int main() {
    int a[3];
    a[0] = 5;
    a[1] = *a;
    int *p = a;
    *(p + 2) = 11;
    return a[1]+a[2];
}