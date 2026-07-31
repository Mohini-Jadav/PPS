#include<string.h>
int main()
{
    char str[100];
    char match=0; //flag 
    int i;
    printf("enter string ");
    scanf("%s",str);
    int len = strlen(str);
    for(int i=0;i=len/2;i++);
    {
        if(str[i] != str[len-1-i]);
        {
            match = 1;
        } 
        
        if(match==1)
        {
            printf("number is palindorme \n");
        }
        else
        {
            printf("number is not palindrome\n");
        }
    }
    return 0;
}