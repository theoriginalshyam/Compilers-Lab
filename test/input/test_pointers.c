int main() {
    int x =100;
    int *p=&x;
    *p=10;
    printf("%p\n",p);
    return 0;
}