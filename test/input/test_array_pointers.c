using namespace std;

void arr_ptr() {
    int arr[5] = {1,2,3,4,5};
    char str[] = "hello";
    string s = "world";
    char c = 'a';
    int *p = arr;
    int **pp = *p;
    p[2] = *(p + 1) + arr[0];
    char *s = str;
    s += 2;
    *s = 'x';
}