class Solution {
public:
    bool isBoomerang(vector<vector<int>>& points) {
         
         int slope1 = (points[1][1]-points[0][1]) * (points[2][0]-points[0][0]);
         int slope2 = (points[2][1]-points[0][1]) * (points[1][0]-points[0][0]);
         if(slope1 == slope2) return false;
         return true;
    }
};