#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream file_logs("logs.txt",ios::app);
    int data;
    cout<<"Please enter a number: ";
    cin>>data;
    file_logs<<data<<endl;
    file_logs.close();
    return 0;
}