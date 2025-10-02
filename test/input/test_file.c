int main() {
    FILE *fp;
    char data[] = "Hello, C File I/O!";

    // Open file in write mode
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }
    fprintf(fp, "%s\n", data); // Write data to file
    fclose(fp); // Close the file

    // Open file in read mode
    fp = fopen("example.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }
    char buffer[100];
    if (fgets(buffer, sizeof(buffer), fp) != NULL) { // Read data from file
        printf("Content from file: %s", buffer);
    }
    fclose(fp); // Close the file

    return 0;
}