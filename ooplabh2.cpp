#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elemnts"<<endl;
    cin>>n;
    int arr[n];
    int max;
    for (int i = 0; i<n; i++){
        cin>>arr[i];
        max = arr[0];
        if (max<arr[i]){
            max = arr[i];
        }
        
    }
    cout<<"Max value is: "<<max<<endl;

    return 0;
}