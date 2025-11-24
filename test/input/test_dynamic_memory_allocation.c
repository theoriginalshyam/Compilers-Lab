int main() {
    int *ptr = (int*)malloc(8);
    *ptr = 42;
    printf("Value: %d\n", *ptr);
    free((void*)ptr);
    
    return 0;
}