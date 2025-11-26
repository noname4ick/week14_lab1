#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream file("count.txt",ios::out);
    int count,num = 1;
    cin>>count;
    while(count>0){
        file<<num++<<" ";
    count--;
    }
    file.close();
    return 0;
}