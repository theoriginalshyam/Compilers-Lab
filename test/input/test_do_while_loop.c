int main() {
    int i = 0;
    do {
        printf("%d", i);
        i++;
    } while (i < 2);

    printf("\n");
    return 0;

    // //ERROR: This WILL NOT work
    // //We DO NOT ALLOW empty conditions in do-while loops
    // int i = 0;
    // do {
    //     printf("%d", i);
    //     i++;
    // } while ();
    
}
