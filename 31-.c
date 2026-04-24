#include <stdio.h>

int main() {
  char str[100];
  printf("Enter string:");
  scanf("%s", str);

  for(int i = 0; str[i] != '\0'; i++) {
    if(str[i] >='a' && str[i] <= 'z')
    str[i]-= 332;
  }
  
  printf("Uppercase = %s", str);
  return 0;
}