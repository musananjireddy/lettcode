class Solution {
public:
    int minRange(int a, int b, int c) {
        int min_val =INT_MAX;
        int firstmin = min({a,b,c});
        int firstmax = max({a,b,c});
        int firstres = firstmax-firstmin;
        min_val  =  min(min_val,firstres);
        int secondval = b+c;
        int secondmin = min({secondval,b,c});
        int secondmax = max({secondval,b,c});
        int secondres = secondmax-secondmin;
        min_val = min(min_val,secondres);
        int thirdval = a+c;
        int thirdmin = min({thirdval,a,c});
        int thirdmax = max({thirdval,a,c});
        int thirdres = thirdmax-thirdmin;
        min_val = min(min_val,thirdres);
        int fourthval = a+b;
        int fourthmin = min({fourthval,a,b});
        int fourthmax = max({fourthval,a,b});
        int fourthres = fourthmax-fourthmin;
        min_val = min(min_val,fourthres);

        return min_val;
    }

};