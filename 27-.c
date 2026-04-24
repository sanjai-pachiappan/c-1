#include <stdio.h>

int main() {
    int n, even = 0, odd = 0, rem;

    printf("Enter number: ");
    scanf("%d", &n);

    while(n != 0) {
        rem = n % 10;
        if(rem % 2 == 0)
            even++;
        else
            odd++;
        n /= 10;
    }

    printf("Even digits = %d\nOdd digits = %d", even, odd);
    return 0;
}