class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
       int n=nums1.size();
       int m=nums2.size();
       vector<int>sol(m,-1);
       stack<int>st;
       unordered_map<int,int>hash;
       vector<int>ans(n);
       for(int i=m-1;i>=0;i--)
       {
            while(!st.empty()&&st.top()<nums2[i])
            {
                st.pop();
            }
            if(!st.empty())
            {
                sol[i]=st.top();
            }
            st.push(nums2[i]);
       }
       for(int i=0;i<m;i++)
       {
            hash[nums2[i]]=sol[i];
       }
       for(int j=0;j<n;j++)
       {
            ans[j]=hash[nums1[j]];
       }
       return ans;
        
    }
};