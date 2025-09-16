

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        vector<int>freq;
        int count = 1;
        for(int i=1; i <= arr.size(); i++){
            if(i < arr.size() && arr[i] == arr[i-1]){
                count++;
            }else{
                freq.push_back(count);
                count = 1;
            }
        }

        sort(freq.begin(), freq.end());
         for(int i = 1; i<freq.size(); i++){
            if(freq[i] == freq[i-1]){
                return false;
            }
         }

         return true;
        
    }
};