int main() {
    void* file = fopen("test.txt", "w");
    fprintf(file, "Number: %d\n", 42);
    fputs("Hello\n", file);
    fclose(file);
    
    file = fopen("test.txt", "r");
    char buffer[50];
    fgets(buffer, 50, file);
    fclose(file);

    printf("Read from file: %s\n", buffer);
    
    return 0;
}