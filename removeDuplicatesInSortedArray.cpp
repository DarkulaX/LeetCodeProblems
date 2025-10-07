#include<iostream>

int removeDuplicates(int (&A)[], int size){
    int a[size], j = 0;
    for (int i = 0; i < size-1; i++){
        if(A[i] != A[i+1]){
            a[j++] = A[i];
        }
    }
    return j;
}


int main(){
    int A[] = {0,0,1,1,1,2,2,3,3,4};
    int size = sizeof(A)/sizeof(int);
    int k = removeDuplicates(A, size);
    std::cout << "Unique array size : " << k << std::endl;
    std::cout << "Unique array : [";
    for (int i = 0; i < k; i++){
        std::cout << A[i] << ", ";
    }
    std::cout << "]" << std::endl;
    return 0;
}