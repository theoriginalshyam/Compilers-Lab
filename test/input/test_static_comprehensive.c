/* Comprehensive static variable test demonstrating all features */

/* Global static - should have mangled name _static_global_counter */
static int global_counter = 0;

/* Regular global - no mangling */
int regular_global = 100;

/* Function with multiple static variables */
void increment_counters() {
    /* Local static with initializer */
    static int func_counter = 1;
    
    /* Local static without initializer */
    static int accumulator;
    
    /* Regular local variable */
    int temp = 5;
    
    func_counter++;
    accumulator += func_counter;
    global_counter += accumulator;
}

/* Nested scopes with static variables */
void nested_function() {
    static int outer = 10;
    
    {
        static int inner_block1 = 20;
        int regular_var;
        
        {
            static int deeply_nested = 30;
        }
    }
    
    {
        static int inner_block2 = 40;
    }
}

/* Same name in different functions - should have different mangled names */
void function_a() {
    static int shared_name = 100;
}

void function_b() {
    static int shared_name = 200;
}

/* Static in parameter scope */
int calculate(int x, int y) {
    static int call_count = 0;
    call_count++;
    return x + y;
}
