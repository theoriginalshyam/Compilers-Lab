int main() {
    void* fp = fopen("test.txt", "w");
    int x = 100;
    
    // fprintf: 2 fixed params (FILE*, format), rest variadic
    fprintf(fp, "Value: %d\n", x);        // ✅ OK: 2 fixed + 1 variadic
    fprintf(fp, "A=%d B=%d\n", 1, 2);     // ✅ OK: 2 fixed + 2 variadic
    
    fclose(fp);
    return 0;
}