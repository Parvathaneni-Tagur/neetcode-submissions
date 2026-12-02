class Solution {
   public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for (auto a : asteroids) {
            if (a >= 0 || stk.empty() || stk.top() < 0) {
                stk.push(a);
            } else {
                int temp1 = a;
                bool alive = true;
                while (alive && !stk.empty() && stk.top() > 0) {
                    int temp2 = stk.top();
                    if (temp2 > abs(temp1)) {
                        alive = false;
                        break;
                    }
                    if (temp2 == abs(temp1)) {
                        alive = false;
                        stk.pop();
                        break;
                    } else {
                        alive = true;
                        stk.pop();
                    }
                }
                if (alive) {
                    stk.push(temp1);
                }
            }
        }

        // printing
        std::vector<int> res(stk.size());
        int i = stk.size() - 1;

        while (!stk.empty()) {
            res[i--] = stk.top();
            stk.pop();
        }

        return res;
    }
};