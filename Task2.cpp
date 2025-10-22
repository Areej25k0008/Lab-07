#include <stdio.h>
int main()
{
    float usage[10]={50.5, 55.0, 54.8, 53.3, 52.1, 50.0, 49.5, 48.7, 47.8, 46.3}, total=0, average=0;
int i;
    for(i = 0; i<10; i++)
{
        total=total+usage[i];
    }
    average=total/10;
    printf("Total usage = %.2f watts\n", total);
    printf("Average usage = %.2f watts\n", average);
    return 0;
}
