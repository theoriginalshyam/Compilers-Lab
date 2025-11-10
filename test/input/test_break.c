int main() {
    int i = 0;
    while (i < 10) {
        if (i == 3) break;
        printf("%d ", i);
        i = i + 1;
    }
    return 0;
}

//Also see test_break_error.c for error case
