#include <stdio.h>
int main(void) {
  int x = 2;
  int *pointer_to_x = &x;
  int y = *pointer_to_x;
  x++;
  printf("X address is: %p\n", (void *)&x);
  printf("X is: %d\n", x);
  printf("Y is: %d\n", y);
  return 0;
}
