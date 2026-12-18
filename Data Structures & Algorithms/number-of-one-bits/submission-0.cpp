class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;

        //run until the number isn't zero
        while(n != 0)
        {
            if(n%2 == 1)
            {
                count++;
            }

            //divide the number by 2
            n= n/2;  
        }
        return count;

    }
};
