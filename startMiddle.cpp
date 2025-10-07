#include"iostream"
using namespace std;

int middleProduct(int arr[],int size){
        int product = 1;
        int sum = 0;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size/2; i++){
       product *= arr[i];
    }
    for (int i = 0; i<size/2; i++){
        sum += arr[i];
    }
    
    cout<<"Product of array is : "<< product << endl;
    cout<<"Sum of array is :"<< sum;
}
int main(){
    int size;
    cout<<"Enter the size  of an array"<< endl;
    cin>> size;
    int arr[size];
    middleProduct(arr,size);
}