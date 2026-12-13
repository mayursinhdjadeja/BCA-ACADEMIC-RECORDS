//Demonstrate difference between structure and union.

#include <stdio.h>

struct test_struct
{
    int a;
    float b;
    char c;
};

union test_union
{
    int a;
    float b;
    char c;
};

int main()
{
    struct test_struct s;
    union test_union u;

    printf("Size of structure: %lu\n", sizeof(s));
    printf("Size of union: %lu\n", sizeof(u));

    s.a = 10;
    s.b = 5.5;
    s.c = 'A';

    u.a = 10;
    u.b = 5.5;   // This will overwrite previous value
    u.c = 'A';   // This will overwrite previous value

    printf("\nStructure values:\n");
    printf("a = %d\n", s.a);
    printf("b = %.2f\n", s.b);
    printf("c = %c\n", s.c);

    printf("\nUnion values:\n");
    printf("a = %d\n", u.a);
    printf("b = %.2f\n", u.b);
    printf("c = %c\n", u.c);

    return 0;
}

/*
OUTPUT:-

Size of structure: 12
Size of union: 4

Structure values:
a = 10
b = 5.50
c = A

Union values:
a = 65
b = 0.00
c = A

[Program finished]
*/