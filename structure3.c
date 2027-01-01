#include <stdio.h>
typedef struct bankaccount{
    char name[100];
    int accno;
}bc;
int main()
{
    bc ac1={"Anik",123};
    bc ac2={"Rahul",456};
    printf("account name=%s\n",ac1.name);
    printf("account number=%d\n",ac1.accno);
    printf("account name=%s\n",ac2.name);
    printf("account number=%d\n",ac2.accno);
    return 0;
}