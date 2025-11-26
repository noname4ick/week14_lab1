#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){

    fstream file("report.txt",ios::out);
    if(!file.is_open()) {
        cout<<"File is not found"<<endl;
        return 1;
    }
    file<<"File handling in C++ is easy!";
    file.close();
    return 0;
}