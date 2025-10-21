#include <stdio.h>
int main(){
int a, b, c, d;
a = 10;
b = 20;
c = 30;
d = a<= b && b<= c;
  printf("Результат логічного виразу (1=True, 0=False): %d\n", d);
}
