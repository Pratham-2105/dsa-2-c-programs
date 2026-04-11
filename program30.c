#include <stdio.h>

int set[] = {10, 7, 5, 18, 12};  // given set
int n = 5;
int target = 22;

int subsetArr[10];  // to store current subset

void printSubset(int size) {
    for(int i = 0; i < size; i++)
        printf("%d ", subsetArr[i]);
    printf("\n");
}

void subset(int index, int sum, int size) {

    // If target achieved
    if(sum == target) {
        printSubset(size);
        return;
    }

    // If exceeded or no elements left
    if(sum > target || index >= n)
        return;

    // Include current element
    subsetArr[size] = set[index];
    subset(index + 1, sum + set[index], size + 1);

    // Exclude current element
    subset(index + 1, sum, size);
}

int main() {

    printf("Subsets with sum = %d:\n", target);
    subset(0, 0, 0);

    return 0;
}