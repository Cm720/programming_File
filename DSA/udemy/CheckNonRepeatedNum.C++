#include<iostream>
#include<vector>
using namespace std;
class Solution{
    public:
    int  FindSingle(vector<int>&arr){
        int  ans=0;
        for(int vec : arr){
            ans = ans ^ vec;
        }
       
       return ans;
    }
    

};
int main(){
    vector<int>arr={4,1,2,1,2};
    Solution s;
    int  result;
    result=s.FindSingle(arr);
    cout<<result<<endl;
   
  
}