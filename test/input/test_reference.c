void normal() {
    int x = 4;
    int& y = x;
    y = 3;
    int z = y + 2;
}

void passByReference(int& a) {
    a = a + 5;
}

int main() {
    int val = 10;
    passByReference(val);

    return 0;
}