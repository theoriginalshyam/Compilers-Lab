/* Test static initialization tracking */

void test_initialization() {
    static int initialized_var = 42;
    static int uninitialized_var;
    
    initialized_var++;
    uninitialized_var = 10;
}

void test_multiple_calls() {
    static int counter = 0;
    counter++;
}
