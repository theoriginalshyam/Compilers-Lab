// test_references_errors.c
int printf(char* format, ...);

void testFunc(int& ref) {
    ref = 10;
}

int& returnDangling() {
    int local;
    local = 42;
    return local;  // Warning: returning reference to local (your compiler may not catch this)
}

int main() {
    int x;
    x = 5;
    
    // ERROR 1: Uninitialized reference
    int& ref1;  // Error: Reference variable 'ref1' must be initialized
    
    // ERROR 2: Reference initialized with non-lvalue
    int& ref2 = 10;  // Error: Reference 'ref2' must be initialized with an lvalue
    
    // ERROR 3: Type mismatch in reference initialization
    float f;
    f = 3.14;
    int& ref3 = f;  // Error: Type mismatch in reference initialization
    
    // ERROR 4: Passing non-lvalue to reference parameter
    testFunc(42);  // Error: Argument must be an lvalue (reference parameter)
    
    // ERROR 5: Passing wrong type to reference parameter
    float val;
    val = 2.5;
    testFunc(val);  // Error: reference parameter type mismatch
    
    // ERROR 6: Array of references
    int& refArr[5];  // Error: Cannot create array of references
    
    // ERROR 7: Pointer to reference
    int& *ptrToRef;  // Error: Cannot create pointer to reference
    
    // ERROR 8: Reference to reference (should collapse, not error, but test anyway)
    int& & refRef = x;  // Should collapse to int&
    
    return 0;
}