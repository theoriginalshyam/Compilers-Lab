// Comprehensive multi-dimensional array edge cases test

void test_edge_cases() {
    // Different dimensions
    int a[5];                    // 1D
    int b[2][3];                 // 2D
    int c[2][3][4];              // 3D
    int d[2][2][2][2];           // 4D
    int e[1][1][1][1][1];        // 5D
    
    // Different types
    char str[10][80];
    float matrix[100][100];
    
    // Access patterns
    a[0] = 1;
    b[0][0] = 2;
    c[0][0][0] = 3;
    d[0][0][0][0] = 4;
    e[0][0][0][0][0] = 5;
    
    // Chained access
    int x = b[1][2];
    int y = c[1][2][3];
    int z = d[1][1][1][1];
    
    // Using expressions as indices
    int i = 1;
    a[i] = 10;
    b[i][i] = 20;
    c[i][i][i] = 30;
    
    // Assignment from array to variable
    x = a[0];
    y = b[0][1];
    z = c[0][1][2];
    
    // Mix with arithmetic
    a[0] = a[1] + a[2];
    b[0][0] = b[0][1] + b[1][0];
}

void test_pointers_and_arrays() {
    int arr[3][4];
    int *p;
    
    // These should work
    arr[0][0] = 1;
    arr[2][3] = 12;
}
