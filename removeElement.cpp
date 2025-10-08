#include<iostream>

int removeElement(int (&A)[], int size, int element){
    int idxList[size];
    if (!size) return 0;
    for(int i = 0; i < size; i++){
        if(A[i] == element) {
            for(int j = i; j < size - 1; j++){
                A[j] = A[j + 1];
            }
            size--;
            i--;
        }
    }
    return size;
}

int main(){
    int A[] = {3,2,2,3};
    int num = 3, size = sizeof(A)/sizeof(int);
    int k = removeElement(A,size,num);
    std::cout << "[";
    for(int i = 0; i < k; i++){
        std::cout << A[i] << ",";
    }
    std::cout << "]";
    return 0;
}