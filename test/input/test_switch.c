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
}