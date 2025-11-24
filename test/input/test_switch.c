void sw_demo(int x) {
    switch (x) {
        case 0:
            x = 100;
            break; 
        case 1:
            x = x + 10;
        case 2:
            x = x + 1;
            break; 
        default:
            x = -1;
    }
    printf("%d ", x);
    return;
}

int main() {
    sw_demo(0);
    sw_demo(1);
    sw_demo(2);
    sw_demo(5);
    printf("\n");
    return 0;
}