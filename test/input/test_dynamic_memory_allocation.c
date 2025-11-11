int main() {
    // Basic malloc allocation
    int *ptr = (int*)malloc(8);
    
    // Assign value
    *ptr = 42;
    
    // Print value
    printf("Value: %d\n", *ptr);
    
    // Free memory --> necessary to typecast as void*
    free((void*)ptr);
    
    return 0;
}