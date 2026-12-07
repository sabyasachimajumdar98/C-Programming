#include<stdio.h>
int main()
{
    char sen[100],ch;
    int count=0;
    printf("\n----------CHARACTER ANALYZER----------\n");
    printf("Enter a sentence: ");
    scanf("%[^\n]",sen);
    printf("Enter the word to count: ");
    scanf(" %c",&ch);
    for(int i=0;sen[i]!='\0';i++)
    {
        if(sen[i]== ch)
        {
            count++;
        }
    }
    printf("Total count of the character:%d",count);
    return 0;
}