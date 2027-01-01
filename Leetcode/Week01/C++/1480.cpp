#include <iostream>
#include <vector>

using namespace std;

vector<int> runningSum(vector<int>& nums) {
    vector<int> ans;
    ans.reserve(nums.size());

    int i = 0, res = 0;

    while(i < nums.size()){
        res = res + nums[i];
        ans.push_back(res);
        i++;
    }
    return ans;
}

int main(){
    vector<int> eg {1,2,3,4};
    vector<int> result = runningSum(eg);
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}   