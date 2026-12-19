class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        unordered_map<int ,int >mp;

        for(int num : nums2 ){
            while( ! st.empty () && st.top()<num){
                mp[st.top()]=num;
                st.pop();

            }
            st.push(num);
        }
        // making the answer vector 
         vector<int> ans;
         for(int num: nums1 ){
            if(mp.find(num) != mp.end(num)){
                ans.push_back(mp[num]);
            }else{
                ans.push_back(-1);
            }
         }
         return ans;
        
        
    }
};