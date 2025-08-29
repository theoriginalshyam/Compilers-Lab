all: parser

lexer.c: src/lexer.l
	flex -o lexer.c src/lexer.l

y.tab.c y.tab.h: src/parser.y
	bison -d -o y.tab.c src/parser.y

parser: y.tab.c lexer.c
	gcc -o parser y.tab.c lexer.c -lfl

clean:
	rm -f parser lexer.c y.tab.c y.tab.h
