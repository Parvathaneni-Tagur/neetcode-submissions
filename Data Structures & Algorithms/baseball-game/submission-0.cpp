class Solution {
   public:
    int calPoints(vector<string>& operations) {
        stack<int> stk;
        long long sum = 0;
        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] == "+") {
                int num1 = stk.top();
                stk.pop();
                int num2 = stk.top();
                int temp1 = num1 + num2;
                stk.push(num1);
                stk.push(temp1);
                sum = sum + temp1;
            } else if (operations[i] == "C") {
                sum = sum - stk.top();
                stk.pop();  // invalid
            } else if (operations[i] == "D") {
                int double1 = stk.top() * 2;
                sum = sum + double1;
                stk.push(double1);
            } else {
                int temp = stoi(operations[i]);
                stk.push(temp);
                sum = sum + temp;
            }
        }
        return sum;
    }
};