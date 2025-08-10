int main() {
    char *s1 = "Hello, World!";
    char *s2 = "String with escape \\n tab \\t and quote \" inside";
    char *s3 = "";

    char *s4 = "Unclosed string;"
    char *s5 = "Bad escape \q still here";
    char *s6 = "String with newline
    inside";

    char c1 = 'A';
    char c2 = '\n';
    char c4 = '\0';   // null char

    char c5 = '';      // empty char literal
    char c6 = 'AB';    // too many chars
    char c7 = '\q';    // invalid escape
    char c8 = 'Too long';

    printf("Test strings and chars.\n");
    return 0;
}