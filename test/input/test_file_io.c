int main() {
    void* file = fopen("test.txt", "w");
    fprintf(file, "Number: %d\n", 42);
    fputs("Hello\n", file);
    fclose(file);
    
    file = fopen("test.txt", "r");
    fclose(file);
    
    return 0;
}