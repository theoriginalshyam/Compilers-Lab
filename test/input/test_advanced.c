// // 1. Recursive function call
// int factorial(int n) {
//     if (n <= 1) return 1;
//     return n * factorial(n - 1);
// }

// 2. Class and object
class MyClass {
public:
    int pubVar;
protected:
    int protVar;
private:
    int privVar;

public:
    MyClass(int v) : pubVar(v), protVar(v+1), privVar(v+2) {}
    void display() { cout << pubVar << " " << protVar << " " << privVar << "\n"; }
};

// // 3. Inheritance
class Derived : public MyClass {
public:
    Derived(int v) : MyClass(v) {}
};

// // 4. Function call with variable arguments
// int sum(int count, ...) {
//     va_list args;
//     va_start(args, count);
//     int total = 0;
//     for (int i = 0; i < count; i++)
//         total += va_arg(args, int);
//     va_end(args);
//     return total;
// }

// // 5. Dynamic memory allocation
// int* createArray(unsigned int size) {
//     return new int[size];
// }

// // 6. Lambda function
// auto square = [](int x) { return x * x; };

// // 7. Function pointer
// int add(int a, int b) { return a + b; }

// // 8. Command line input
// int main(int argc, char* argv[]) {

//     // Recursive call test
//     cout << "Factorial(5) = " << factorial(5) << "\n";

//     // Class & object test
//     MyClass obj(10);
//     obj.display();

//     // Inheritance test
//     Derived dobj(20);
//     dobj.display();

//     // Var args function
//     cout << "Sum = " << sum(3, 1, 2, 3) << "\n";

//     // Dynamic memory allocation
//     int* arr = createArray(5);
//     delete[] arr;

//     // Lambda test
//     cout << "Square(4) = " << square(4) << "\n";

//     // Function pointer test
//     int (*fp)(int, int) = add;
//     cout << "Add(2,3) = " << fp(2, 3) << "\n";

//     // Command line input
//     if (argc > 1) cout << "Arg1: " << argv[1] << "\n";

//     // 9. typedef
//     typedef unsigned int uint;
//     uint x = 100;

//     // 10. Reference
//     int y = 50;
//     int& ref = y;
//     ref = 60;
//     cout << "y = " << y << "\n";

//     // 11. enum
//     enum Color { RED, GREEN, BLUE };
//     Color c = GREEN;

//     // 12. union
//     union Data { int i; float f; char str[20]; } data;
//     data.i = 42;

//     // 13. File manipulation
//     ofstream file("test.txt");
//     file << "Hello file";
//     file.close();

//     // 14. until loop (simulated with do-while)
//     int counter = 0;
//     do {
//         counter++;
//     } while (counter < 3);

//     // 15. Multi-level pointers
//     int val = 5;
//     int* p1 = &val;
//     int** p2 = &p1;

//     // 16. Multi-dimensional arrays
//     int matrix[2][3] = { {1,2,3}, {4,5,6} };

//     return 0;
// }
