#include <stdio.h>
#include <stdlib.h>

int get_length(FILE* fp);

int main(int argc, char *argv[]){
  FILE* fp = fopen("input", "r");
  if (fp == NULL){
    printf("Failed to open file.\n");
    exit(1);
  }
  int length = get_length(fp);
  printf("DEBUG: length = %d", length);
  fclose(fp);
  return 0;
}

int get_length(FILE* fp){
  int length = 0;
  int noc;
  int temp;
  noc = fscanf(fp, "%d", &temp);
  while (noc == 1){
  noc = fscanf(fp, "%d", &temp);
  length++;
  }
  return length;
}
