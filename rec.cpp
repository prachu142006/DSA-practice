#include <iostream>
#include <vector>
using namespace std;


/*int factorial(int n){
    if(n==0){
        return 1;
    }
    return n*factorial(n-1);
}


int fib(int n){
if(n==0||n==1){
    return n;
}


    return fib(n-1)+fib(n-2);
}


int main(){
    cout<<fib(1)<<endl;
}*/

// bubblesort

/*void bubblesort(int arr[], int n)
{

    for (int i = 0; i < n - 1; i++)
        bool isswap = false;
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                isswap = true;
            }
        }

        if (!isswap)
        {
            return;
        }
    }
}*/


/*void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int smallestidx = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[smallestidx]){
                smallestidx = j;
            }
        }
        swap(arr[i],arr[smallestidx]);
    }
}

void printarray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    int n = 5;
    int arr[] = {3, 7, 5, 1, 4};

    selectionsort(arr, n);
    printarray(arr, n);
    return 0;
}*/


int main(){
    int n = 5;
    int arr[5]={1,2,3,4,5};
    for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){
            for(int i=st;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}

