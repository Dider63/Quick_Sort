#include<iostream>
using namespace std;
int Partition(int arr[],int i,int j){
    int pivot=arr[i];
    int l=i,h=j;
while(i<=j){

        if(arr[i]>pivot){
                if(arr[j]<pivot){
                    swap(arr[i],arr[j]);
                    i++;
                    j--;
                }else{j--;}

        }
    else if(arr[i]<=pivot){
            i++;
    }
    else if(arr[i]>=pivot){j--;}


}
swap(arr[l],arr[j]);
return j;
}
void Sort(int arr[],int i,int j){
    if(i<j){
int k=Partition(arr,i,j);
Sort(arr,i,k-1);
Sort(arr,k+1,j);
}
}
int main(){

int arr[]={11,15,7,12,15,5,4,8,6};
int n=sizeof(arr)/sizeof(arr[0]);
int i=0;
static int j=n-1;

Sort(arr,i,j);





for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}


return 0;
}
