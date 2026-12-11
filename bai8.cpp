
#include <stdio.h>

int demTH(char *s)
{
    int dem = 0;
    for (; *s != '\0'; s++)
        if (*s == 't' && *(s + 1) == 'h')
            dem++;
    return dem;
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    printf("So chu 'th': %d\n", demTH(s));
    return 0;
}
