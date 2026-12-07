class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.size();
        int c=0;
        int i=0;
        while(i < h.size()){
            if (h[i] != 'H') 
            {i++;
                continue;}

            if( i+1< n && h[i+1]=='.' )
            {
                c++;
                i+=2;
            }
            else if(i>0 && h[i-1]=='.')
            {
                c++;
                // i++;
            }
            else 
            {
                return -1;
            }
            i++;
        }
        return c;
    }
};