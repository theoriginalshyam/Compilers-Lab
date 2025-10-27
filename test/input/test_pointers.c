void arr_ptr() {
    int arr[5];
    int* ptr = arr; // Array-pointer equivalence
    *(ptr + 2) = 10; // Pointer arithmetic to set the 3rd element of the array

    int** ptr2 = &ptr; // Multidimensional pointer
    int val = *(*ptr2 + 2);
}