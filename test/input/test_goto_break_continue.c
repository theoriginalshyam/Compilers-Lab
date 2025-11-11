int main() {
    int j, x = 0;
    goto forward_label;
    x = 100;  // This should be skipped
    
    forward_label:
    x = 42;
    
    int i = 0;
    loop_start:
    if (i < 3) {
        i = i + 1;
        goto loop_start;
    }

    for (i = 0; i < 15; i = i + 1) {
        if (i % 3 == 0) {
            continue;
        }
        if (i >= 10) {
            break;
        }
        x = x + i;
    }
    
    i = 0;
    do {
        i = i + 1;
        if (i % 2 == 1) {
            continue;
        }
        if (i >= 8) {
            break;
        }
        
        x = x + i;
    } 
    while (i < 20);
   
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

    return 0;
}
