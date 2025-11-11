void normal() {
    int x = 4;
    int& y = x;
    y = 3;
    int z = y + 2;
    // printf("%d %d %d\n", x, y, z);
}

void passByReference(int& a) {
    a = a + 5;
}

int main() {
    normal();

    int val = 10;
    passByReference(val);
    printf("%d\n", val);

    return 0;
}