#include <stdio.h>
#include <stdlib.h>

struct entry {
    int num;
    int count;
};

typedef struct entry Entry;

#define MAX_ENTRIES 2000

void selectionSort(int arr[], int n);

int get_length(FILE* fp); // debug function to test file reading

void fill_arr(FILE* fp, int* nums, int size);

int main(int argc, char *argv[]){
    FILE* fp = fopen("input", "r");
    if (fp == NULL){
    printf("Failed to open file.\n");
    exit(1);
    }
    int length = get_length(fp);
    printf("DEBUG: length = %d", length);
    int nums[length];
    rewind(fp);
    fill_arr(fp, nums, length);
    fclose(fp);
    selectionSort(nums, length);
    Entry entries[MAX_ENTRIES];
    for (int i = 0; i < length; i++) {

    }


    return 0;
}

void fill_arr(FILE* fp, int* nums, int size) {
    int noc;
    int i = 1;
    noc = fscanf(fp, "%d", &nums[0]);
    while (noc == 1){
        noc = fscanf(fp, "%d", &nums[i]);
        i++;
    }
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

// Selection sort implementation
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min])
                min = j;
        }
        if (min != i) {
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
    }
}