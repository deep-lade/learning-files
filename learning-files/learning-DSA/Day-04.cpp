//Sort People by Age, Then Name

/*
 what im thinking is like first ill make a pair of them in an array which stores like age first then name then compares
 and sorts all the ages if same then looks to name else continues with age itself
 then put only the sorted names in the sort array of strings and then return the string
*/

class Solution {
public:
    vector<string> sortByAgeThenName(vector<string>& names, vector<int>& ages) {
        vector <pair<int,string>> people;
        int n = names.size();
        for (int i = 0;i<n;i++)
            {
                people.push_back({ages[i],names[i]});
             }

        sort(people.begin() , people.end());
        
        vector <string> sorted;
        sorted.reserve(n);
        for(int i = 0; i<people.size();i++)
            {
                sorted.push_back(people[i].second);
            }
        return sorted;
                  
            
    }
};


// array partition

/*
**Key idea:** 
the question says we need to make pairs of the numbers such that each pair me se the smaller one is picks and then added.
we need to make such pairs that the sum of the smallest of them is the max sum u can get from them.

**What im thinking:**
i think if i sort them and then make pairs of 2  then pick smallest of that pair then 
add the smallest which ive noticed is the odd i as 
i sorted it descendin  and then ill get the largest sum thats how im gonna solve this 
*/

class Solution {
public:
    long long arrayPairSum(vector<int>& nums) {
        
        sort(nums.begin(), nums.end(), greater<int>());
        int n = static_cast<int>(nums.size());
        long long sum = 0;

        for (int i = 0; i + 1 < n; i += 2) 
        {
            sum += nums[i + 1];
        }
        return sum;
    }
};


// PALINDROME NUMBER

/*
What Im Thinking.

mostly im thinking the digit they give ill do %10 of it till x > 0 and at the end divide by 10 too then mulitply
it by 10 and add the digit making it reverse. then return orignal == rev;
*/

class Solution {
public:
    bool isPalindrome(long long x) {
        long long rev =0;
        long long orignal = x;
        while(x>0)
            {
                int digit = x%10;
                rev = rev*10+digit;
                x/=10;
                
            }
        return orignal == rev;
    }
};


//Armstrong Number

/*
mostly armstrong number is a number in which suppose total digits is
k so the sum of each digit power to k should be equal to the number.
Key idea: what im thinking is in this ill set a variable of no. of digits of n then extract digits then ill ^k to it and then add it .

2 whiles first while to calculate no. of digits and then 2nd while to multiply by power then add them into sum

C++ doesnt have a way to calculate to the power so now it uses a for loop

long long term = 1;
            for (int i = 0; i < digits; i++) {
                term *= digit;
            }


*/

class Solution {
public:
    bool isArmstrong(long long n) {
        if (n < 0) return false;
        if (n == 0) return true;

        long long original = n;
        int digits = 0;
        long long temp = n;
        while (temp > 0) {
            digits++;
            temp /= 10;
        }

        
        long long sum = 0;
        temp = n;
        while (temp > 0) {
            int digit = temp % 10;

            long long term = 1;
            for (int i = 0; i < digits; i++) {
                term *= digit;
            }

            sum += term;
            temp /= 10;
        }

        return sum == original;
    }
};	