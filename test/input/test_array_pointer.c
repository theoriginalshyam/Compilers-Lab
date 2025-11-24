int foo(int* a) {
    printf("%d", *a);
    return *a;
}

int main() {
    // Write C code here
    int arr[3];
    arr[0] = 1;
    foo(arr);
    return 0;
}