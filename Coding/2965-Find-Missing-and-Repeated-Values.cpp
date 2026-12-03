class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& num){
        vector<int>ans;
        unordered_set<int>set;
        int actualsum=0;
        int a;
        int b;
        for(int i=0;i<num.size();i++){
            for(int j=0;j<num.size();j++){
                actualsum+=num[i][j];
                if(set.find(num[i][j])!=set.end()){
                    a=num[i][j];
                    ans.push_back(a);
                }
                set.insert(num[i][j]);
            }
        }
        int n=num.size();
        int answer =n*n * (n*n + 1)/2;
        b=answer+a-actualsum;
        ans.push_back(b);
        return ans;
    }
};