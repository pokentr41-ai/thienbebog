
#include <stdio.h>
#include <string.h>

void daoNguoc(char *s)
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--)
    {
        t = *(s + i);
        *(s + i) = *(s + j);
        *(s + j) = t;
    }
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    daoNguoc(s);
    printf("%s\n", s);
    return 0;
}
