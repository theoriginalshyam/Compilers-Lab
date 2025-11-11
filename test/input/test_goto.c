// Forward and Backward Jump Example in C
int main() {
    int i = 0;
start:
    if (i >= 3) goto end;
    printf("%d ", i);
    i = i + 1;
    goto start;
end:
    printf("\n");
    return 0;
}

