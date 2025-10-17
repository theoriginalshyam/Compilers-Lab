/* Test advanced static variable scenarios */

static int global_static = 100;
int normal_global;

void function1() {
    static int func1_static = 10;
    int local_var;
    
    func1_static++;
}

void function2() {
    static int func2_static = 20;
    static int another_static;
    
    func2_static += another_static;
}

void nested_scopes() {
    static int outer_static = 5;
    
    {
        static int inner_static = 15;
        int regular_var;
    }
    
    {
        static int another_inner = 25;
    }
}

void same_name_different_scopes() {
    static int counter = 1;
    
    {
        static int counter = 2;
    }
}
