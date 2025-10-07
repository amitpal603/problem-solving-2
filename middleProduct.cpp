#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
        int product = 1;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = size/2; i<size; i++){
       product *= arr[i];
    }
    
    cout<<"Product of array is : "<< product << endl;
}
int main(){
    int size;
    cout<<"Enter the size  of an array"<< endl;
    cin>> size;
    int arr[size];
    middleProduct(arr,size);
}