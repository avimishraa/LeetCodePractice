class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> temp;
        int ans=0;

        for(int i=0;i<operations.size();i++){
            if(operations[i]=="+"){
                temp.push_back(temp.back()+temp[temp.size()-2]);
            }
            else if(operations[i]=="D"){
                temp.push_back(temp.back()*2);
            }
            else if(operations[i]=="C"){
                temp.pop_back();
            }
            else{
                temp.push_back(stoi(operations[i]));
            }
        }

        for(int i=0;i<temp.size();i++){
            ans+=temp[i];
        }

        return ans;
    }
};