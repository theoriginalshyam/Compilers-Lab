void initializer_list() {
    int arr[] = {1, 2, 3, 4, 5}; // array size inferred from initializer list
    int arr1[4] = {1, 2, 3, 4};
    int arr2[2][2] = {{1, 2}, {3, 4}};
    int arr3[2][2] = {{1, 2, 3}, {4, 5, 6}}; // error: too many initializers (warning as per C standard)
}

void array_access() {
    int arr[5];
    arr[2] = 100;
    int x = arr[2];
}