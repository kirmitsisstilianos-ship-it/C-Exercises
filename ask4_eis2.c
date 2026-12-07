#include <stdio.h>
#include <stdbool.h>

bool reset = false;

char next_char(void)
{
    static char ch = 'a';
    if(reset)
    {
        ch = 'a';
        reset = false;
    }
    else if (ch>'z')
    {
        ch = 'a';
    }
    return ch++;
}

char previous_char(void)
{
    static char ch = 'z';
    if(reset)
    {
        ch = 'z';
        reset = false;
    }
    else if (ch<'a')
    {
        ch = 'z';
    }
    return ch--;
}
int main(void)
{
    for (int i=0; i<60; i++)
        printf("%c", next_char());
    printf("\n");
    for (int i=0; i<60; i++)
        printf("%c", previous_char());
    printf("\n");
    reset = true;
    for (int i = 0; i < 30; i++) {
        printf("%c", next_char());
        printf("%c", previous_char());
    }
    printf("\n");
    reset = true;
    for (int i = 0; i < 30; i++) {
        printf("%c", previous_char());
        printf("%c", next_char());
    }
    printf("\n");
}
