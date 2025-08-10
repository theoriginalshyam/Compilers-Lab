void jump_demo() {
    int i = 0;
start:
    for (i = 0; i < 5; i++) {
        if (i == 2) { i++; continue; }
        if (i == 4) break;
    }
    i = 0;
    while (i < 3) { i++; }
    do { i--; } while (i > 0);
    goto start; /* intentional: reachability not checked by lexer */
}
