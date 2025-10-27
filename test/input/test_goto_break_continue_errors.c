int global_var = 0;

int testFunction() {
    int x = 0;

    goto undefined_label;    // ERROR: undefined label
    
    goto duplicate_label;
    duplicate_label:
    x = 10;
    duplicate_label:         // ERROR: redefinition of label
    x = 20;
 
    

    goto function2_label;    // ERROR: undefined label in valid scopes(as defined in another scope).
    return x;
}

int testFunction2() {

    int z = 0;
    function2_label:         // This label is in different function
    z = 42;
    return z;
}

int main() {
    goto missing_label;      // ERROR: undefined label
    
    defined_label:
    return 0;
}
