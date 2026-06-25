#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int num = nums.size();
        int i = 0;
        int j = num -1;
        int pos = num -1;

        vector<int> result(num);

        while(i <= j){
            if(abs(nums[i]) < abs(nums[j])){
                result[pos] = nums[j] * nums[j];
                pos--;
                j--;
            }
            else{
                result[pos] = nums[i] * nums[i];
                pos--;
                i++;
            }
        }
        return result;
    }
};