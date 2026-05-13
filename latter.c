#include <stdio.h>

int main() {
  int i, j;
  
  printf("=== To. 오시찬 선생님 ===\n\n");
  printf("선생님 안녕하십니까 저 이호정입니다.\n");
  printf("항상 어려움이 있을 때마다 도와주시고.\n ");
  printf("바른길로 인도해주셔서 감사합니다.\n");
  printf("선생님 매우 사랑합니다.\n");
  printf("\n");
  
  for (i = 0; i < 6; i++) {
      for (j = 0; j < 7; j++) {
          if ((i == 0 && (j == 1 || j == 2 || j == 4 || j == 5)) ||
              (i == 1 && (j >= 0 && j <= 6)) ||
              (i == 2 && (j >= 0 && j <= 6)) ||
              (i == 3 && (j >= 1 && j <= 5)) ||
              (i == 4 && (j >= 2 && j <= 4)) ||
              (i == 5 && j == 3)) {
              printf("*");
          } else {
              printf(" ");
          }
      }
      printf("\n");
  }
  
  printf("\n");
  printf("=== from. 이호정 === ");
  return 0;
}
