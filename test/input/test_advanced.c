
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

// Inheritance
class Derived : public MyClass {
public:
    Derived(int v) : MyClass(v) {}
};
// Main function
int main(int argc, char* argv[]) {
    // Class & object test
    MyClass obj(10);
    obj.display();

    // Inheritance test
    Derived dobj(20);
    dobj.display();

    // Var args function
    cout << "Sum = " << sum(3, 1, 2, 3) << "\n";

    // Dynamic memory allocation
    int* arr = createArray(5);
    delete[] arr;

    // Lambda test
    cout << "Square(4) = " << square(4) << "\n";

    // Function pointer test
    int (*fp)(int, int) = add;
    cout << "Add(2,3) = " << fp(2, 3) << "\n";

    // Command line input
    if (argc > 1) cout << "Arg1: " << argv[1] << "\n";

    // typedef
    typedef unsigned int uint;
    uint x = 100;

    // Reference
    int y = 50;
    int& ref = y;
    ref = 60;
    cout << "y = " << y << "\n";

    // enum
    enum Color { RED, GREEN, BLUE };
    Color c = GREEN;

    // union
    union Data { int i; float f; char str[20]; } data;
    data.i = 42;

    // File manipulation
    ofstream file("test.txt");
    file << "Hello file";
    file.close();

    // until loop (simulated with do-while)
    int counter = 0;
    do {
        counter++;
    } while (counter < 3);

    // Multi-level pointers
    int val = 5;
    int* p1 = &val;
    int** p2 = &p1;

    // Multi-dimensional arrays
    int matrix[2][3] = { {1,2,3}, {4,5,6} };

    return 0;
}