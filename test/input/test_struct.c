struct Point { int x; int y; };

void use_struct() {
    struct Point p = { .x = 10, .y = 20 };
    struct Point *pp = &p;
    p.x += 5;
    pp->y = p.x - 2;
}