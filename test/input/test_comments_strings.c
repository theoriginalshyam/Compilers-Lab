/* Multi-line comment
   spanning multiple
   lines */

   char *s = "A string with \"escaped quotes\" and \\ backslash";
   char c = '\'\n\''; /* char with escaped newline and quote */
   // single-line comment with symbols: @#$%^&*
   
   /* unterminated string should be caught by lexer as error */
   char *bad = "This string never ends...
   