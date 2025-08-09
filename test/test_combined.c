struct Node { int val; struct Node *next; };

int compute(int n) {
    int arr[3] = {0,1,2};
    for (int i = 0; i < n; ++i) {
        if (i % 2 == 0) continue;
        arr[0] += i;
    }
    return arr[0];
}

int main() {
    printf("Result: %d\n", compute(10));
    return 0;
}