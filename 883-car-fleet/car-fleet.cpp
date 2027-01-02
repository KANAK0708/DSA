class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = static_cast<int>(position.size());
        vector<pair<int, double>> cars;
        cars.reserve(n);

        for (int i = 0; i < n; ++i) {
            double time = static_cast<double>(target - position[i]) / speed[i];
            cars.emplace_back(position[i], time);
        }

        sort(cars.begin(), cars.end(), [](const auto& a, const auto& b) {
            return a.first > b.first;
        });

        int fleets = 0;
        double slowest_time = 0.0;

        for (const auto& [pos, time] : cars) {
            if (time > slowest_time) {
                ++fleets;
                slowest_time = time;
            }
        }

        return fleets;
    }
};