int main(int argc, char** argv) {
    printf("Arg count: %d\n", argc);

    if (argc > 1) {
        printf("First arg: %s\n", argv[1]);
    }

    return 0;
}
