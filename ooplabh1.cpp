#include<iostream>
#include <string>
using namespace std;
int main(){
    string str;
    int count = 0;
    getline(cin,str);
    int len = str.length();
    for (int i = 0; i<len; i++){
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o'|| str[i] == 'u'|| str[i] == 'A'|| str[i] == 'E'|| str[i] == 'I'|| str[i] == 'O'|| str[i] == 'U'){
              count++;

        }
    }
    cout<<"Number of vowels: "<<count<<endl;
    return 0;
}