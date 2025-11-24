static int global_static = 100;
int normal_global = 8;

void function1() {
    static int func1_static = 10;
    int local_var;
    
    func1_static++;
    return;
}

int main() {
    int i;
    for(i = 0; i < 5; i++) {
        static int count = 2;
        count++;
        printf("%d ", count);
    }
    printf("\n%d %d\n", normal_global, global_static);

    return 0;
}
