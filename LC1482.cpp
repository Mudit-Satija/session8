class Solution {
public:
bool canmake(int s,vector<int>& bloomDay,int k,int m)
{
    int bouqet=0;
    int c=0;
    for(int i=0;i<bloomDay.size();i++)
    {
        if(bloomDay[i]<=s)
        {
            c++;
            if(c==k)
            {
                bouqet++;
                c=0;
            }
        }
        else
        {
            c=0;
        }
    }
    return bouqet>=m;
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long totaldays=(long long)m*k;
        if(totaldays>bloomDay.size())
        {
            return -1;
        }
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(canmake(mid,bloomDay,k,m))
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;     
    }
};