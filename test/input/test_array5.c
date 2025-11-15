int main() {
    int a[3];
    *(a + 1) = 6;
    printf("%d\n", a[1]);
    return a[1];
}
