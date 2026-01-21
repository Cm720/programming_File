#include<iostream>
using namespace std;
#include<vector>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        for(int i = 0; i < nums.size(); i++) {
            for(int j = i + 1; j < nums.size(); j++) {
                if(nums[i] + nums[j] == target) {
                    cout<<" index i = "<<i<<endl<<" index j = "<<j<<endl;
                    result.push_back(i);
                    result.push_back(j);
                    cout<<nums[i]<<" + "<<nums[j]<<" = "<<target<<endl;
                    cout<<" Capacity :"<<result.capacity()<<endl;
                    cout<<"  Sum Of tWo Index = ";
                    return result;
                }
            }
        }
        return result;
    }
};

int main(){
    vector<int>arr = {11,7,2,11,15};
    Solution obj;
    vector<int> result = obj.twoSum(arr, 9);
    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
}