#include<stdio.h>
#include <stdlib.h>

int main()
{
    int length=0;
    int *Arr=NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&length);

    //step 1 :allocate the memory
    Arr=(int *)malloc(length *sizeof(int));//sequence,selection,iteration important in programming language
    if(Arr==NULL)
    {
        printf("unable to allocate memory\n");

    }
    else
    {
        printf("Memory is successfully allocated\n");
    }
    free (Arr);

    return 0;
}
