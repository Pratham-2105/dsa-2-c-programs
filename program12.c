#include <stdio.h>

int heap[20];
int size = 0;

void insert(int val){
    heap[size] = val;
    int i = size;
    size++;

    while(i > 0 && heap[(i-1)/2] < heap[i]){
        int t = heap[i];
        heap[i] = heap[(i-1)/2];
        heap[(i-1)/2] = t;
        i = (i-1)/2;
    }
}

int deleteMax(){
    int max = heap[0];
    heap[0] = heap[--size];

    int i = 0;
    while(2*i+1 < size){
        int left = 2*i+1;
        int right = 2*i+2;
        int largest = left;

        if(right < size && heap[right] > heap[left])
            largest = right;

        if(heap[i] >= heap[largest])
            break;

        int t = heap[i];
        heap[i] = heap[largest];
        heap[largest] = t;
        i = largest;
    }
    return max;
}

int main(){
    insert(10);
    insert(30);
    insert(20);

    printf("Deleted Max: %d\n", deleteMax());
    return 0;
}
