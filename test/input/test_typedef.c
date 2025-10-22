// Basic integer typedef
typedef int Integer;
Integer x = 5;
Integer y = 10;

// Basic pointer typedef
typedef int* IntPtr;
IntPtr p = &x;

// Basic char typedef
typedef char Byte;
Byte c = 'a';

int main() {
    Integer sum = x + y;
    *p = 20;
    return sum;
}