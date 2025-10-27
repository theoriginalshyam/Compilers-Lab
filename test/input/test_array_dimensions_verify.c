// Comprehensive test to verify array dimension fix

void test_various_dimensions() {
    // Test symmetric arrays
    int square[5][5];
    square[0][0] = 1;
    square[4][4] = 25;
    
    // Test asymmetric arrays (this was the bug case!)
    int rect1[2][5];   // 2 rows, 5 columns
    rect1[0][4] = 5;   // Should access: 0*20 + 4*4 = 16
    rect1[1][3] = 8;   // Should access: 1*20 + 3*4 = 32
    
    int rect2[5][2];   // 5 rows, 2 columns  
    rect2[4][1] = 9;   // Should access: 4*8 + 1*4 = 36
    rect2[3][0] = 6;   // Should access: 3*8 + 0*4 = 24
    
    // Test 3D arrays
    int cube[2][3][4];
    cube[0][0][0] = 1;     // Offset: 0*48 + 0*16 + 0*4 = 0
    cube[1][2][3] = 24;    // Offset: 1*48 + 2*16 + 3*4 = 48+32+12 = 92
    
    // Test 1D arrays (should still work)
    int arr[10];
    arr[0] = 0;
    arr[9] = 9;
}
