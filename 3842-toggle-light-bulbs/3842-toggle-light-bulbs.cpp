class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp;
        for (int i = 0; i < bulbs.size(); i++) {
            bool found = false;
            for (int j = 0; j < temp.size(); j++) {
                if (bulbs[i] == temp[j]){
                    temp.erase(temp.begin() + j);
                    found=true;
                    break;
            }
            }
            if(!found)
            temp.push_back(bulbs[i]);
        }
        sort(temp.begin(), temp.end());
        return temp;
    }
};