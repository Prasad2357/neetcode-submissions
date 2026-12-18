class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;

        //run until the number isn't zero
        while(n != 0)
        {
            //brian kernighans algo
            n = n & (n-1);
            count ++;  
        }
        return count;

    }
};
