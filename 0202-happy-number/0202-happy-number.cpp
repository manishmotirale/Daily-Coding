class Solution {
public:
    int func(int n) {
        int sum = 0;
        while (n > 0) {
            int digi = n % 10;
            n = n / 10;
            sum += digi * digi;
        }
        return sum;
    }

    bool isHappy(int n) {
        int slow = n, fast = n;

        while (fast != 1) {
            slow = func(slow);
            fast = func(func(fast));

            if (slow == fast && slow != 1) {
                return false;
            }
        }

        return true;
    }
};