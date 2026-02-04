#include<iostream>
using namespace std;
int main(){
    string name;
    int registrationno;
    int semesterno;
    cout<<"Enter name, registrationno, and semester no"<<endl;
    getline(cin,name);
    cin>>registrationno;
    cin>>semesterno;

    cout<<"Name: "<<name<<endl;
    cout<<"Registration no: "<<registrationno<<endl;
    cout<<"Semester no: "<<semesterno<<endl;

    return 0;
}