#include <iostream>
#include<vector>
#include<stack>
#include<unordered_set>

using namespace std;

/*int main(){
    int n =5;
    int arr[] ={1,2,3,4,5};

    int maxsum = INT8_MIN;
    for(int st=0;st<n;st++){
        int currsum = 0;
        for(int end=st;end<n;end++){
            currsum += arr[end];
            maxsum = max(currsum,maxsum);
        }
    }
    cout<<"max subarray sum ="<< maxsum<<endl;

    return 0;
    }*/

/*vector<int> pairsum(vector<int> nums, int tar)
{
    vector<int> ans;
    int n = nums.size();

    int i = 0, j = n - 1;

    while (i < j)
    {
        int pairsum = nums[i] + nums[j];
        if (pairsum > tar)
        {
            j--;
        }
        else if (pairsum < tar)
        {
            i++;
        }
        else
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}
int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int tar = 9;
    

    vector<int> ans = pairsum(nums, tar);
    cout << ans[0] << ", " << ans[1] << endl;
    
    return 0;
}*/
// void sumofdig(int n){
//     int sum=0;
//     while(n!=0){
//         int dig = n % 10;
//         sum += dig;
//         n = n/10;

//     }
//     cout<< sum << endl;
// }

// int main(){

//     int n =234;
//     sumofdig(n);
//     return 0;
// }


// 


// 
// void merge(vector<int>  &arr,int st,int mid,int end){
//     vector<int>temp;
//     int i=st,j=mid+1;
//     while(i<=mid&& j<=end){
//         if(arr[i]<=arr[j]){
//             temp.push_back(arr[i]);
//             i++;
//         }else{
//             temp.push_back(arr[j]);
//             j++;
//         }
//     }
//     while(i<=mid){
//         temp.push_back(arr[i]);
//         i++;
//     }
//     while(j<=end){
//         temp.push_back(arr[j]);
//         j++;
//     }
//     for(int idx=0;idx<temp.size();idx++){
//         arr[idx+st]=temp[idx];
//     }
// }


// void mergesort(vector<int>  &arr,int st,int end){
//     if(st<end){
//         int mid =st+(end-st)/2;
//         mergesort(arr,st,mid);
//         mergesort(arr,mid+1,end);

//         mergesort(arr,st,end);
//     }
// }
// int main(){
//     vector<int>arr ={12,31,35,8,32,17};
//     mergesort(arr,0,arr.size()-1);
//     for(int val:arr){
//         cout<<val<<" ";
//     }
//     cout<<endl;
//     return 0;
// }
// #include <iostream>
// #include <vector>
// #include <stack>

// int main()
// {
//     vector<int> price = {100, 60, 70, 60, 75, 80};
//     stack<int> s;
//     vector<int> ans(price.size(), 0);

//     for (int i = 0; i <= price.size(); i++)
//     {
//         while (s.size() > 0 && s.top() <= price[i])
//         {
//             s.pop();
//         }
//         if (s.empty())
//         {
//             ans[i] = i + 1;
//         }
//         else
//         {
//             ans[i] = i - s.top();
//         }
//         s.push(i);
//     }

//     for (int val : ans)
//     {
//         cout << val << " ";
//     }
//     cout << endl;
//     return 0;
// }
vector<int>prevsmallerelement(vector<int> &arr){
    vector<int> ans(arr.size(), 0);
    stack<int> s;

    for (int i = 0; i < arr.size(); i++) {
        while (s.size()>0 && s.top() >= arr[i]) {
            s.pop();
        }
        if (s.empty()) {
            ans[i] = -1;
        }else{
            ans[i]=s.top();
        }
        s.push(arr[i]);
    }
    return ans;
}
int main(){
    vector<int>arr = {3,1,0,8,6};
    vector<int> ans = prevsmallerelement(arr);

    for(int val: ans){
        cout<<val<<" ";

    }
    cout<<endl;
    return 0;
}
    