// After case, only a single statement (which can be a braced statement) is allowed.

void sw_demo(int x) {
    switch (x) {
        case 0: {
            x = 100;
            break; 
        }
        case 2: {
            x = x + 1;
            break; 
        }
        default: // brace is not needed here
            x = -1;
    }
    return;
    // printf("%d ", x);
}

int main() {
    sw_demo(0);
    sw_demo(2);
    sw_demo(5);
    printf("\n");
    return 0;
}