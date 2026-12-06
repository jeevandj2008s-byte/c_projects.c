#include<stdio.h>
#include<string.h>

int checkPIN(const char*correctPIN, const char *userPIN);

int main()
{
    char correctPIN[5] = "1234";
    char userPIN[5];
    int success = 0;

    for (int attempt = 0; attempt<3;attempt++)
    {
        printf("Enter PIN:");
        scanf("%4s",userPIN);
        if(checkPIN(correctPIN,userPIN))
        {
            printf("Access Granted!\n");
            success = 1;
            break;
        }
        else
        {
            printf("wrong PIN!\n");
            printf("Attempts remaining:%d\n",2-attempt);

        }
    }
if (success==0)
{
    printf("Account Locked!\n");
}
return 0;
}
int checkPIN(const char *correctPIN, const char *userPIN)
{
    if (strcmp(correctPIN, userPIN) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}