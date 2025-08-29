static int counter = 0; /* file scope static */

void f() {
    static int local = 5; /* function static */
    local++;
    counter += local;
}