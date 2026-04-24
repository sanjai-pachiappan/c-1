#include <stdio.h>

int main() {
  float price,discount,final;

  printf("Enter price: ");
  scanf("%f",&price);

  printf("Enter Discount Percentage:");
  scanf("f%,&discount");

  final=price - (price * discount /100);
  printf("Final price = %.2f", final );

  return 0;

}