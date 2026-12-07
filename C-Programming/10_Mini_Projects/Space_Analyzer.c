#include<stdio.h>
int main()
{
    char sen[100];
    int count=0;
    printf("\n----------SPACE ANALYZER----------\n");
    printf("Enter a sentence: ");
    scanf("%[^\n]",sen);
    for(int i=0;sen[i] != '\0';i++)
    {
        if(sen[i]==' ')
        {
            count++;
        }
    }
    printf("Total numbers of spaces:%d",count);
    return 0;
}