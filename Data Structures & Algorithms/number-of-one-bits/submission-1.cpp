class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;

        //run until the number isn't zero
        while(n != 0)
        {
            if(n & 1 == 1)  //(1011 & 0001 == 1)
            {
                count++;
            }

            //divide the number by 2 (RIGHT SHIFT BY 1)
            n= n >> 1;  
        }
        return count;

    }
};
