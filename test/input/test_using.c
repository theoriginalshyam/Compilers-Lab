namespace mathlib {
    int add(int a, int b) {
        return a + b;
    }

    int mul(int a, int b) {
        return a * b;
    }

    namespace advanced {
        int square(int x) {
            return x * x;
        }
    }
}

using namespace mathlib;

int main() {
    int x = add(2, 3);              // OK: using namespace mathlib
    int y = mathlib::mul(x, 4);     // OK: fully qualified
    int z = advanced::square(y);    // OK: nested namespace access

    int add = 42;   // ⚠️ Shadows 'mathlib::add', should be allowed or error?

    return z + add;
}
