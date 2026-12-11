
#include <stdio.h>

void moiDongMotTu(char *s)
{
    int i;
    for (i = 0; *(s + i) != '\0'; i++)
    {
        if (*(s + i) != ' ')
            printf("%c", *(s + i));
        else if (i > 0 && *(s + i - 1) != ' ')  
            printf("\n");
    }
    printf("\n");
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    moiDongMotTu(s);
    return 0;
}
