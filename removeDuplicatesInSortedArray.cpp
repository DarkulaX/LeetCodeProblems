#include<iostream>

int removeDuplicates(int (&A)[], int size){
    int count = 0;
    for (int i = 0; i < size; i++){
        if (A[i] == A[i+1]){
            while(A[count] == A[count + 1]){
                count++;
            }
            for (int k = 0; k <= count; k++){
                for (int j = 0; j < size - 1; j++){
                   A[i+j] = A[i+j+1];
                }
            }
            count = i + 1;
        }
    }
    return size;
}


int main(){
    int A[] = {0,0,1,1,1,2,2,3,3,4};
    int size = sizeof(A)/sizeof(int);
    int k = removeDuplicates(A, size);
    std::cout << "Unique array size : " << k << std::endl;
    for (int i = 0; i < k; i++){
        std::cout << A[i] << std::endl;
    }
    return 0;
}