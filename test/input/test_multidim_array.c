void test_multidim() {
    int arr4d[3][4][5][6];
    arr4d[2][1][3][2] = 100;
    int val4d = arr4d[2][3][4][5];
    return;
}

int main() {
    test_multidim();
    return 0;
}
