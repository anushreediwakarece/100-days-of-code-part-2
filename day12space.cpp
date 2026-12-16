//reversing an array with using extra space : 
#include<iostream>
using namespace std ; 
void printarr(int arr[] , int n )
{
  for(int i =0 ; i<n ; i++)
  {
    cout<<arr[i]<<" "; 
  }
  cout<<endl; 

}
int main()
{
    int arr[] ={5,4,3,9,2}; 
    int n = sizeof(arr)/sizeof(int); 
    int copy[n]; 
    // forward traverse in copy array 
    //backward traverse in original array 
    for(int i =0 ; i<n ;i++)
    {
        int j =n-i-1;
        copy[i]=arr[j];
    }
      for(int i =0 ; i<n ; i++)
  {
    arr[i]=copy[i]; 
  }
  printarr(arr,n);
  return 0;
}

