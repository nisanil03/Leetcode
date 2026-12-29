#define ff first
#define ss second
#define ll long long
#define mod 1000000007388

int N;
vector<vector<int>> parents;
vector<int> dp;

int rec(int bitmask, vector<int> &score) 
{
    int index = __builtin_popcount(bitmask);
    if(index >= N)
    {
        return 0;
    }

    if(dp[bitmask] != -1)
    {
        return dp[bitmask];
    }
    
    int cost = 0;
    for(int i = 0; i < N; ++i)
    {
        if((bitmask >> i) & 1)
        {
            continue;
        }
        
        int ans = 0 , f = 1;
        for(auto & par : parents[i])
        {
           if(((bitmask >> par) & 1) == 0) 
           {
               f = 0;
               break;
           }
        }

        if(!f) 
        {
            continue;
        }

        ans = (index+1) * score[i] + rec(bitmask | (1 << i) , score);
        cost = max(cost , ans);

    }

    return dp[bitmask] = cost;
}

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
         N = n;
         parents.assign(n,vector<int>());
         for(auto & edge : edges) 
         {
            int u = edge[0] ,  v= edge[1];
            parents[v].push_back(u);
         }  

         dp.assign((1 << n),-1);
         return rec(0 , score);
    }
};