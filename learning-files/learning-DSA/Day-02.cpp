//Build Array from Permutation

/*
1. so bassically in the 

nums[nums[i]];

the inside num i decides the position and then the outside num tells the value.
*/

class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();

        for(int i=0;i<n;i++){
            ans.push_back(nums[nums[i]]);
        }

        return ans;
        
    }
};


//Count Distinct Values

/*
so bassically the unordered hash doesnt have an order of storing things and imagine it like a bag it also ignores duplicates automatically its O(n)

the 2nd version is using two for loops one to look through nums second cmpares with seen and then adds if not already there
*/

class Solution {
public:
    int countDistinct(vector<int>& nums) {
        unordered_set<int> seen;

        for (int i = 0; i < nums.size(); i++) {
            seen.insert(nums[i]);
        }

        return seen.size();
    }
};