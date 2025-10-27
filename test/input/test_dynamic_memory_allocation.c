int main() {
    // Basic malloc allocation
    int *ptr = (int*)malloc(8);
    
    // Assign value
    int *ptr = 42;
    
    // Print value
    printf("Value: %d\n", *ptr);
    
    // Free memory
    free(ptr);
    
    return 0;
}