int main() {
    int i;
    for (i = 0; i < 3; i++) { 
        printf("%d ", i);
    }
    printf("\n");
    return 0;

    //this works too
    // int i = 0;
    // for (; i < 3;) {
    //     printf("%d", i);
    //     i++;
    // }

    //ERROR: this DOES NOT work, We DO NOT ALLOW empty boolean expressions in for loops
    // int i = 0;
    // for (; ; ) { 
    //     printf("%d", i);
    //     i++;
    // }
}
