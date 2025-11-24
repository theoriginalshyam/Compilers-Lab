int getValue() {
    return 42;
}

int main() {
    printf("to check multiple args: %d %f %c %s\n", 100, 2.5, 'X', "hello");
    
    int num = 123;
    float fnum = 45.67;
    char ch = 'Z';
    
    printf("Variables: %d %f %c\n", num, fnum, ch);
    
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    printf("You have entered: %d, %d, %d\n", a, b, c);
         
    printf("Function result: %d\n", getValue());
    return 0;
}
