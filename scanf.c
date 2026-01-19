#include <stdio.h>

int main() {
  char str[100];
  int i;
  printf("Enter a value: ");

  scanf("%d %s", &i, str);

  printf("\nThanks %s, You entered: %d\n", str, i);

  return 0;
}
