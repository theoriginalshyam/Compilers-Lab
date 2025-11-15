int main() {
    int a[3];
    int *p = a;
    a[2] = 13;
    return p[2];
}
