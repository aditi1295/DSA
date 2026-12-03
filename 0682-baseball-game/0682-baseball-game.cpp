class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int> s;

        int n = operations.size();
        int sum = 0;

        for(int i = 0; i < n; i++) {

            if(operations[i] == "D") {

                int val = 2 * s.top();
                s.push(val);
                sum += val;
            }

            else if(operations[i] == "C") {

                sum -= s.top();
                s.pop();
            }

            else if(operations[i] == "+") {

                int top1 = s.top();
                s.pop();

                int top2 = s.top();

                s.push(top1);

                int val = top1 + top2;

                s.push(val);

                sum += val;
            }

            else {

                int val = stoi(operations[i]);

                s.push(val);

                sum += val;
            }
        }

        return sum;
    }
};