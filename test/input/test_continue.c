int main() {
    int i = 0;
    while (i < 5) {
        i = i + 1;
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
