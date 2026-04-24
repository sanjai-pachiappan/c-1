#include <stdio.h>

int main() {
    int n, arr[100];
    float avg, sum = 0;

    printf("Enter size: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    for(int i=0;i<n;i++)
        sum += arr[i];

    avg = sum / n;

    printf("Average = %.2f", avg);
    return 0;
}