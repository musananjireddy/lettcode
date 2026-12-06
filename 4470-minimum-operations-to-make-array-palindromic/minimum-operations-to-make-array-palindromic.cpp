class Solution {
public:
    int find(int x,unordered_map<int,int>&mp){
        if(mp[x]==x){
            return x;
        }
        return find(mp[x],mp);
    }
    bool unite(int a, int b, unordered_map<int,int>& mp,
           unordered_map<int,int>& sz) {

    int pa = find(a, mp);
    int pb = find(b, mp);

    if(pa == pb) {
        return false;
    }

    if(sz[pa] < sz[pb]) {
        swap(pa, pb);
    }

    mp[pb] = pa;
    sz[pa] += sz[pb];

    return true;
}
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>>mismatch;
        int left=0;
        int right = n-1;
        while(left<right){
            if(nums[left]!=nums[right]){
                mismatch.push_back({nums[left],nums[right]});
            }
            left++;
            right--;
        }
        int ans=0;
        unordered_map<int,int>parent;
        unordered_map<int,int> sz;
        for(auto &x:mismatch){
            parent[x.first]=x.first;
            parent[x.second]=x.second;
              sz[x.first] = 1;
              sz[x.second] = 1;
        }
        for(auto &x:mismatch){
            if(unite(x.first,x.second,parent,sz)){
                ans++;
            }
        }
        return ans;

        
    }
};