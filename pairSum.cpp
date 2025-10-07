#include"iostream"
using namespace std;

int pairSum(int arr[],int size){
    int smax = INT8_MIN;
    for(int i = 0; i<size; i++){
        cin>> arr[i];
    }
    for(int i = 0; i<size; i++){
      for(int j = i+1; j<size-1; j++){
        if(arr[i] + arr[j] > smax){
            smax = arr[i] + arr[j];
        }
      }
      
    }
    cout<<smax;
    
    
   
    
   
}
int main(){
    int size;
   
    cout<<"Enter the size  of an array"<< endl;
   
    cin>> size;
    int arr[size];
     pairSum(arr,size);
 
}