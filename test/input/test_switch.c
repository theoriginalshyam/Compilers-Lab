// After case, only a single statement (which can be a braced statement) is allowed.

void sw_demo(int x) {
    switch (x) {
        case 0:
            x = 100;
            break; 
        }
        case 1: // brace is not needed here
            x = x + 10;
        case 2: {
            x = x + 1;
            break; 
        default: // brace is not needed here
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