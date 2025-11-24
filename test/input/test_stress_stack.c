int test_many_locals() {
    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;
    int e = 5;
    int f = 6;
    int g = 7;
    int h = 8;
    int i = 9;
    int j = 10;
    int k = 11;
    int l = 12;
    int m = 13;
    int n = 14;
    int o = 15;
    int p = 16;
    
    // Perform operations to ensure all are on stack
    int sum = a + b + c + d + e + f + g + h + i + j + k + l + m + n + o + p;
    printf("Sum of 16 locals: %d\n", sum);
    return sum;
}

int nested_func(int x) {
    int local1 = x + 1;
    int local2 = x + 2;
    int local3 = x + 3;
    printf("Nested func locals: %d %d %d\n", local1, local2, local3);
    return local1 + local2 + local3;
}

int main() {    
    int result1 = test_many_locals();
    printf("Result1: %d (expected: 136)\n", result1);
    
    int result2 = nested_func(10);
    printf("Result2: %d (expected: 36)\n", result2);
    
    int arr[5];
    arr[0] = 100;
    arr[1] = 200;
    arr[2] = 300;
    arr[3] = 400;
    arr[4] = 500;
    
    int arr_sum = arr[0] + arr[1] + arr[2] + arr[3] + arr[4];
    printf("Array sum: %d (expected: 1500)\n", arr_sum);
    
    return 0;
}
