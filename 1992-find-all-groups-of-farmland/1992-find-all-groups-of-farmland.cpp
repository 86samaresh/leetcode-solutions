class Solution {
public:
    void asd(vector<vector<int>>& land,vector<int> x){
        for(int i=x[0];i<=x[2];i++){
            land[i][x[1]]=x[3]+10;
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(),n=land[0].size();
        vector<vector<int>> x((1+n*m)/2,vector<int>(4,0));
        int d=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==0)continue;
                if(land[i][j]>=10){
                    int k=land[i][j]-10;
                    j=k;
                    continue;
                }
                else
                if(land[i][j]==1){
                    int r=i,c=j;
                    x[d][0]=r;
                    x[d][1]=c;

                    while(r<m && land[r][j]==1){
                        r++;
                    }
                    x[d][2]=r-1;
                    while(c<n && land[i][c]==1){
                        c++;
                    }
                    x[d][3]=c-1;
                    asd(land,x[d]);
                    j=x[d][3];
                    d++;
                }
            }
        } 
        x.resize(d);
        return x;
    }
};