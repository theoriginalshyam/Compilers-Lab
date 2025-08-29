void sw_demo(int x) {
    switch (x) {
        case 0:
            x = 100;
            break;
        case 1:
        case 2:
            x = x + 1;
            break;
        default:
            x = -1;
    }
}