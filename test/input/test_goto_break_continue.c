int main() {
    int j, x = 0;
    goto forward_label;
    x = 100;  // This should be skipped
    printf("%d\n",x);
    forward_label:
    x = 42;
    printf("%d\n",x);
   
    for (i = 0; i < 5; i = i + 1) {
        for (j = 0; j < 5; j = j + 1) {
            // Continue inner loop
            if (j == 2) {
                continue;
            }
            // Break inner loop
            if (j == 3) {
                break;
            }
            x = x + 1;
        }
        
        // Continue outer loop
        if (i == 2) {
            continue;
        }
        
        x = x + 10;
    }
    printf("%d\n",x);
    return 0;
}
