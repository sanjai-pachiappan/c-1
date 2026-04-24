#include<stdio.h>

int main() {
   
  int n , bin[100], i =0;

  printf("Enter number:");
  scanf("%d",&n);

  while(n >0) {
    bin[i] = n %2;
    n /=2;
    i++;
  }

  printf("Binary = ");
  for(int j=i-1; j>=0; j--)
  printf("%d", bin[j]);

  return 0;
}