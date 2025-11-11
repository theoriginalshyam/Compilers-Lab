void multidimensional_pointer() {
    int arr[5];
    int* ptr = arr;
    int** ptr2 = &ptr; // Multidimensional pointer
    int val = *(*ptr2 + 2);

    int x;
    // int*** ptr3 = &x; // Error
}

int main() {
    multidimensional_pointer();
    return 0;
}