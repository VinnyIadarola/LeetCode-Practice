#include <limits.h>
class Solution {
public:
    int myAtoi(string s) {
        constexpr int MAX_PLACE_CHECK = INT_MAX/10;
        std::string::iterator it = s.begin();
        bool is_negative = false;
        int output = 0;

        while(*it == ' ') 
            ++it;

        if(*it == '-' || *it == '+') {
            is_negative = (*it == '-');
            ++it;
        }

        while(*it == '0')
            ++it;
            
        std::string::iterator int_start = it;
        std::string::iterator int_end   = s.end();

        while( ('9' >= *it) && (*it >= '0') ) {
            int_end = it++;
        }

        if( int_end == s.end() )
            return output;


        for(long place = 1; (int_start <= int_end); place *= 10) {
            long to_add = (*int_end - '0') * place;

            if(is_negative) {
                to_add = -to_add;
                if (output < (INT_MIN - to_add)) {
                    output = INT_MIN;
                    break;
                }
            } else {
                if(output > (INT_MAX - to_add)) {
                    output = INT_MAX;
                    break;
                }
            }

            output += to_add;

            if(MAX_PLACE_CHECK < place && int_start != int_end) {
                return (is_negative) ? INT_MIN : INT_MAX;
            }

            --int_end;
        }


        return output;

    }
};