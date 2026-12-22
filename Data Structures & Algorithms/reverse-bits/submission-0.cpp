class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t rev = 0;
        int ans = 0;

        //reverse the binary number
        for(int i=0; i< 32; i++)
        {
            rev <<=1;   //rev=rev<<1  , left shift (10 --> 100), rev = rev*10
            rev |= (n & 1);  //rev += n%10
            n>>=1;   // right shift (10 --> 001), n = n/10
        }

        return rev; //rev is already stored as a decimal integer (5), not as the string "101"
        
    }
};
