/* Comprehensive static variable validation tests */

/* Test 1: Global static variables */
static int global_static1 = 100;
static int global_static2;

/* Test 2: Function-level static variables */
void counter_function() {
    static int call_count = 0;
    call_count++;
}

/* Test 3: Block-level static variables */
void block_static_test() {
    int regular = 5;
    
    {
        static int block_var = 10;
        block_var++;
        regular++;
    }
    
    regular++;  /* OK: regular is in scope */
}

/* Test 4: Static variables in nested blocks */
void nested_blocks() {
    static int level1 = 1;
    
    {
        static int level2 = 2;
        
        {
            static int level3 = 3;
            level1++;
            level2++;
            level3++;
        }
        
        level1++;
        level2++;
    }
    
    level1++;
}

/* Test 5: Same name in different functions (should work) */
void func_a() {
    static int shared = 1;
    shared++;
}

void func_b() {
    static int shared = 2;
    shared += 2;
}

/* Test 6: Same name in different blocks of same function (should work) */
void same_name_blocks() {
    {
        static int var = 1;
        var++;
    }
    
    {
        static int var = 2;
        var += 2;
    }
}

/* Test 7: Static with pointers */
void static_pointers() {
    static int* ptr;
    static int value = 42;
    ptr = &value;
}

/* Test 8: Static arrays */
void static_arrays() {
    static int arr[10];
    static int initialized_arr[5] = {1, 2, 3, 4, 5};
    arr[0] = 1;
}

/* Test 9: Mix of static and non-static */
void mixed_variables() {
    static int static_var = 100;
    int auto_var = 200;
    
    static_var++;
    auto_var++;
}

/* Test 10: Static in recursive function */
int factorial(int n) {
    static int call_depth = 0;
    call_depth++;
    
    if (n <= 1) {
        call_depth--;
        return 1;
    }
    
    int result = n * factorial(n - 1);
    call_depth--;
    return result;
}
