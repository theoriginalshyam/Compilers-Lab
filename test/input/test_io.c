int main() {
    int x = 42;
    float y = 3.14;
    char name[20];

    printf("Hello\n");                    
    printf("x = %d\n", x);                
    printf("x=%d, y=%f\n", x, y);       
    scanf("%d", &x);                      
    scanf("%d %f", &x, &y);            
    
    return 0;
}