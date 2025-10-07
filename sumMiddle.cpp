#include"iostream"
using namespace std;

int middleSum(int arr[],int size){
        int SUM = 0;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = size/2; i<size; i++){
       SUM += arr[i];
    }
    
    cout<<"sum of array is : "<< SUM << endl;
}
int main(){
    int size;
    cout<<"Enter the size  of an array"<< endl;
    cin>> size;
    int arr[size];
    middleSum(arr,size);
}