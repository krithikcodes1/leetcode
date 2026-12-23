class Solution {
public:
    int divide(int dividend, int divisor) {
        bool negative  = (dividend < 0) != (divisor < 0);

        long long a = abs((long long )dividend);
        long long b = abs((long long )divisor);

        long long quotient = 0;

        while (a>=b){
            long long temp = b;
            long long multiple = 1;

            while(a>=(temp<<1)){
                temp = temp << 1;
                multiple = multiple << 1;
            }

            a = a - temp;
            quotient = quotient + multiple;
        }
        if(negative){
            quotient = -quotient;
        }
         if (quotient > INT_MAX) {
            return INT_MAX;
        }

        if (quotient < INT_MIN) {
            return INT_MIN;
        }

        return (int)quotient;
    }
};