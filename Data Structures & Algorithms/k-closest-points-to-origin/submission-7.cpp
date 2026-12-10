class Solution {
    struct comparator{
        bool operator()(vector<int> &a, vector<int> &b){
            int dist1 = a[0] * a[0] + a[1] * a[1];
            int dist2 = b[0] * b[0] + b[1] * b[1];
            return dist1 < dist2;
        }
    };
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<vector<int>, vector<vector<int>>, comparator> pq;
        vector<vector<int>> res;

        for(int i = 0; i < points.size(); i++){
            pq.push(points[i]);
            if(pq.size() > k){
                pq.pop();
            }
        }

        for(int i = 0; i < k; i++){
            res.push_back(pq.top());
            pq.pop();
        }

        return res;

    }
};
