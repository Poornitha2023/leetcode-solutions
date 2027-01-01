// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int a=1,b=n;
        int res;
        while(a<=b){
            int mid=a+(b-a)/2;
            if(isBadVersion(mid)){
                res=mid;
                b=mid-1;
            }else{
                a=mid+1;
            }
        }
        return res;
    }
};