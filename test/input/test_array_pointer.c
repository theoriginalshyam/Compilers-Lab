
int sumArray(int *a, int n) {   // 'a' is a pointer to the first element
    int sum = 0;
    int i=0;
    for (i = 0; i < n; i++) {
        sum += a[i];           // same as *(a + i)
    }
    return sum;
}

int main() {
    int arr[5];

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;

    int result = sumArray(arr, 5);    // arr decays to pointer (int*)

    printf("Sum = %d\n", result);

    return 0;
}
