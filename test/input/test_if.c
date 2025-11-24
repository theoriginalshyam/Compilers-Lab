int main() {
    int x = 5;
    if (x > 3) {
        int y = 12;
        printf("A\n");
        y++;
    }
    else {
        printf("B\n");
    }
    return 0;
}


//Also for dangling else problem
// int main() {
//     int x;
//     int a = 1;
//     int b = 0;
//     if (a > 0) if (b == 0) x=1; else x=2; // Dangling else problem
//     printf("%d\n", x);
//     return 0;
// }

