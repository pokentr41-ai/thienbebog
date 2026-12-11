
#include <stdio.h>
#include <string.h>

void catTrang(char *s)
{
    int i = 0;
    while (*(s + i) != '\0')
    {
      
        if (*(s + i) == ' ' && (i == 0 || *(s + i - 1) == ' '))
            strcpy(s + i, s + i + 1);   
        else
            i++;
    }
    if (i > 0 && *(s + i - 1) == ' ')  
        *(s + i - 1) = '\0';
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    catTrang(s);
    printf("[%s]\n", s);
    return 0;
}
