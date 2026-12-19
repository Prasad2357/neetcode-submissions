class Solution {

private:
    int countOnes(int n) {
        int count = 0;
        while(n!=0)
        {
            if(n&1 == 1)
            {
                count++;
            }
            n = n>>1;
        }
        return count;
    }

public:
    vector<int> countBits(int n) {
        vector<int> ans;
        int count = 0;

        for(int i=0; i<=n; i++)
        {
            count = countOnes(i);
            ans.push_back(count);
        }
        return ans;
    }
};
