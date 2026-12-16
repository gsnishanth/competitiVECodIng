class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int n=coordinates.size();
        int y=coordinates[1][1]-coordinates[0][1];
        int x=coordinates[1][0]-coordinates[0][0];
        for(int i=1;i<n-1;i++)
        {
            int y1=coordinates[i+1][1]-coordinates[i][1];
            int x1=coordinates[i+1][0]-coordinates[i][0];
            if(x1*y!=x*y1)
            {
                return false;
            }

        }
        return true;
    }
};