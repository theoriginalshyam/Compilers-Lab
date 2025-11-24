void test_multidim() {
    int arr4d[3][4][5][6];
    arr4d[2][1][3][2] = 100;
    int val4d = arr4d[2][3][4][5];
    printf("Value from 4D array: %d\n", val4d);
    printf("arr4d[2][1][3][2]: %d\n", arr4d[2][1][3][2]);
    return;
}

int main() {
    test_multidim();
    return 0;
}
