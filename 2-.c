#include <stdio.h>

int main() {
  char ch;

  printf("Enter any charater:");
  scanf("%c,&ch");

  if((ch>='a' && ch <='z') || (ch >='A' && ch<= 'z'))
  printf("Alphabet");
  else if (ch >='0' && ch <= '9')
  printf("digital");
  else 
  printf("Special Charater");

  return 0;

}