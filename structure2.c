#include <stdio.h>
struct complex{
    int n;
    int m;
};
int main()
{
    struct complex n1={5,6};
    struct complex *ptr=&n1;
    printf("real part=%d\n",ptr->m);
     printf("imaginary part=%d\n",ptr->n);
     return 0;
}