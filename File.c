#include<stdio.h>
void main(){
  // file pointer
  FILE *f;
  char c;
  f = fopen("abc.txt","w");
  fclose(f);
}
