int main() {
    int a[4];
    int *p = a;
    *(p + 2) = 11;
    return a[2];
}
