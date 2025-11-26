#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream file("data.txt",ios::out);
    if(!file.is_open()) {
        cout<<"File is not found"<<endl;
        return 1;
    }
    int nums,count = 0;
    while (file>>nums) {
        if (nums < 0) {
            count++;
        }
    }
    file.close();
    cout<<"Negative numbers are: "<<count<<endl;
    return 0;
}