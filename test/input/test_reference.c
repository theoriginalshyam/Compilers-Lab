void normal() {
    int x = 4;
    int &y = x;
    y = 3;
    int z = y + 2;
    printf("%d %d %d\n", x, y, z);
    return;
}

void passByReference(int& a) {
    a = a + 5;
    return;
}

int main() {
     normal();

    int val = 10;
    passByReference(val);
    int &x = val;
    x+=5;
    printf("%d\n", val);

    return 0;
}