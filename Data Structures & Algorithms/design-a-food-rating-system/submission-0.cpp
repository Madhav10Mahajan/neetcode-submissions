struct Compare {
    bool operator()(const pair<int, string>& a, const pair<int, string>& b) const {
        if (a.first != b.first) return a.first > b.first;  // higher int first
        return a.second < b.second;                        // smaller string first
    }
};
class FoodRatings {
   public:
    map<string, map<pair<int, string>, int, Compare>> ourmap;
    map<string, pair<string, int>> map2;
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            string foodItem = foods[i];
            string cuisine = cuisines[i];
            int rating = ratings[i];
            ourmap[cuisine][{rating, foodItem}]++;
            map2[foodItem] = make_pair(cuisine, rating);
        }
    }
    void changeRating(string food, int newRating) {
        pair<string, int> p = map2[food];
        string cuisine = p.first;
        int oldRating = p.second;
        map2.erase(food);
        map2[food] = make_pair(cuisine,newRating);
        ourmap[cuisine].erase(make_pair(oldRating, food));
        ourmap[cuisine][{newRating, food}]++;
    }
    string highestRated(string cuisine) { 
    map<pair<int, string>,int,Compare> &mp = ourmap[cuisine];
    auto best=mp.begin()->first.second;
    return best; }
};
