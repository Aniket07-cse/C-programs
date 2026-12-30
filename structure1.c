#include <stdio.h>
struct vector{
    int x;
    int y;
};
void calc(struct vector v1, struct vector v2, struct vector *sum);
int main()
{
    struct vector v1 ={5,10};
    struct vector v2 ={3,7};
    struct vector sum ={0};
    calc(v1,v2,&sum);
    //printf("%d",calc(sum.x,sum.y));
    printf("%d\n",sum.x);
     printf("%d\n",sum.y);
    return 0;
}
void calc(struct vector v1, struct vector v2, struct vector *sum)
{
    sum->x=v1.x+v2.x;
    sum->y=v1.y+v2.y;

    // printf("The sum of x component is%d",sum.x);
    // printf("The sum of y component is%d",sum.y);
}