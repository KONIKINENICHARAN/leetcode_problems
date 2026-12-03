class Solution {
public:
    int maximumWhiteTiles(vector<vector<int>>& tile, int carpetLen) {
        vector<pair<int,int>>tiles;
        for(int i=0;i<tile.size();i++){
            tiles.push_back({tile[i][0],tile[i][1]});
        }
        sort(tiles.begin(),tiles.end());
        vector<int>pre(tiles.size());
        pre[0]=tiles[0].second-tiles[0].first+1;
        int ans=INT_MIN;
        for(int i=1;i<tiles.size();i++){
            int s=tiles[i].second-tiles[i].first+1;
            pre[i]=pre[i-1]+s;
        }
        for(int i=0;i<tiles.size();i++){
            int op=tiles[i].first;
            int kl=tiles[i].second;
            int io= op+carpetLen-1;
            auto it= upper_bound(tiles.begin(),tiles.end(),make_pair(io,INT_MAX))-tiles.begin();
            // if(it == tiles.end())cout << (*it).first << " "
            it--;
            int y=0;
            if(it-1>=0){
                y=y+pre[it-1];
            }
            if(i-1>=0){
                y=y-pre[i-1];
            }
            int l=op + carpetLen-1;
           if(l <= tiles[it].second) y += l - tiles[it].first + 1;
           else y += tiles[it].second - tiles[it].first + 1;
            ans = max(ans, y);
        }
        return ans;
    }
};