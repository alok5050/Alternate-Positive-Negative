class Solution {
  public:
    void rearrange(vector<int> &arr) {
        int n = arr.size();
        vector<int> pos, neg;
        vector<int> result;
        
        for(int num : arr) {
            if(num >= 0) pos.push_back(num);
            else neg.push_back(num);
        }
        
        int i = 0, p = 0, q = 0;
        bool takePos = true;
        
        while(p < pos.size() && q < neg.size())
        {
            if(takePos) result.push_back(pos[p++]);
            else result.push_back(neg[q++]);
            takePos =! takePos;
        }
        
        while(p < pos.size()) result.push_back(pos[p++]);
        
        while(q < neg.size()) result.push_back(neg[q++]);
        
        arr = result;
    }
};
