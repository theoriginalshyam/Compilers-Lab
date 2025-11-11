void arr_ptr() {
    int arr[5];
    int* ptr = arr; // Array-pointer equivalence
    *(ptr + 2) = 10;
}

void pointers() {
    int a = 5;
    int* p = &a;
    *p = 10;
}

int main() {
    arr_ptr();
    pointers();
    return 0;
}