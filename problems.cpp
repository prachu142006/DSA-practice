
#include <iostream>
using namespace std;

void reversearray(int arr[],int size){
    int start=0,end=size-1;

    while(start< end){
        swap(arr[start],arr[end]);
        start++;
        end--;

    }

}
int main(){
    int arr[]={4,3,5,8,7,6};
    int size =6;
    reversearray(arr,size);
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

vector<int> pairsum(vector<int> nums,int target){
    vector<int>ans;
int n=nums.size();

for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(nums[i]+nums[j]==target){
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}
}
int main(){
    vector<int>nums={2,7,11,15};
    int target=17;
    vector<int>ans=pairsum(nums,target);
    cout<<ans[0]<<", "<<ans[1]<<endl;
    return 0;
}