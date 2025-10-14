int main() {
    int x; int* p1; int** p2; int*** p3; int** p22;

    p1 = &x;      // OK
    p2 = &p1;     // OK
    p3 = &p2;     // OK

    p3 = p22;
    p3 = &p22;

    return 0;
}