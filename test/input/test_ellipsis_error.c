void mylog(char* level, ...);

int main() {
    mylog();  // ❌ ERROR: needs at least 1 arg (fixed param)
    return 0;
}