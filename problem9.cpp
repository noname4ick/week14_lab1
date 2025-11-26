#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream file_input("input.txt",ios::in);
    fstream file_even("even.txt",ios::out);
    if(!file_input.is_open()) {
        cout<<"File is not found"<<endl;
        return 1;
    }
    int nums;
    while(file_input>>nums) {
        if (nums%2==0) {
            file_even<<nums<<" ";
        }
    }

    file_input.close();
    file_even.close();
    return 0;
}