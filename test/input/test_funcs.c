int sum(int a) { return a + 1; }
int f(int x){
    if(x <= 1){
        return 1;
    }
    return (x * f(x - 1));
}

int main() {
    int y = f(8);
    printf("Factorial: %d\n", y);
    return 0;
}