#include <iostream>
#include <vector>
#include <set>
#include <print>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
        set<int> s(nums.begin(),nums.end());
        if(s.size() == nums.size()){
            return false;
        }
        else{
            return true;
        }
}

int main(){
    vector<int> some = {1,2,3,4,5};
    cout << containsDuplicate(some);
    return 0;
}