//
// Created by Biloliddin Nematov on 11/26/25.
//#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){

    fstream file("input.txt",ios::in);
    if(!file.is_open()){
        cout<<"Can't open file";
        return 1;
    }
    int sum = 0,num;
    while(!file.eof()){
        file>>num;
        sum+=num;
    }
    file.close();
    cout<<"Sum: "<<sum;
    return 0;
}