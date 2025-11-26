//44 Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.
#include <stdio.h>
int main(){


    int token = 0;
    printf("Enter you digit : ");
    scanf("%d",&token);

    float odd = 1;
    float even = 2;
    float sum = 1;
    
    for(int i = 1 ; i <= token ; i++ ){
        odd += 2;
        even += 2;
        printf("odd : %.2f\n",odd);
        printf("even : %.2f\n",even);
        sum += odd/even;
    }
    printf("the sum of all %d digits is %f",token, sum);
    return 0;
}
