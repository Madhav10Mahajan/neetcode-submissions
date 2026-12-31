class Solution {
   public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        vector<int> v;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] != "C" && operations[i] != "D" && operations[i] != "+") {
                int num=stoi(operations[i]);
                s.push(num);
                v.push_back(num);
            } else if (operations[i] == "+") {
               int num1=v[v.size()-1];
               int num2=v[v.size()-2];
               s.push(num1+num2);
               v.push_back(num1+num2);
            } else if (operations[i] == "C") {
                s.pop();
                v.pop_back();
            } else {
                int num = s.top();
                s.push(2 * num);
                v.push_back(2 * num);
            }
        }
        int n = v.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans += v[i];
        }
        return ans;
    }
};