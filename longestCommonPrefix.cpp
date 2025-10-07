#include<iostream>
#include<string>

int main(){
    std::string A[] = {"flower", "flow", "flight"};
    int min = INT_MAX;
    std::string tempstr;
    for(std::string str:A){
        if(str.length() < min ){
            min = str.length();
            tempstr = str;
        }
    }
    for(int i = 0; i < sizeof(A)/sizeof(std::string); i++){
        if(A[i].compare(0,min,tempstr)){
            tempstr = tempstr.substr(0,--min);
            i = -1;
        }
    }

    std::cout << "String is " << tempstr.substr(0,min) << std::endl;

    return 0;
}