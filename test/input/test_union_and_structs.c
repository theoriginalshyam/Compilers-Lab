typedef struct { int a; int b; } S;
typedef union { int a; int b; } U;

int main() {
    S s;  // ✅ Now 'S' is a valid type
    s.a = 1;
    s.b = 2;

    U u;  // ✅ Now 'U' is a valid type
    u.a = 1;
    u.b = 2;
    return 0;
}