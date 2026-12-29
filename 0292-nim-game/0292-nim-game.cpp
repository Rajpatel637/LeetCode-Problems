class Solution {

    // recursion approach 1
    //approach 2 : if n is divisble by 4 then its false otherwise true;
    // 1 - true, 2 - true, 3 - true, 4 - false, 5 - true, 6 - true, 7 - true, 8 - false check the pattern so u will get idea;

private:
    bool solve(bool turn, int n) {
        if (n <= 3)
            return turn;

        bool one = solve(!turn, n - 1);
        bool two = solve(!turn, n - 2);
        bool third = solve(!turn, n - 3);

        return (turn) ? (one | two | third) : (one && two && third);
    }

public:
    bool canWinNim(int n) { 
        return n % 4 != 0;
     }
};