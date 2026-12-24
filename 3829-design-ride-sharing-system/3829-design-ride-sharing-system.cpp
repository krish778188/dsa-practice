class RideSharingSystem {
    queue<int> rider;
    queue<int> driver;
public:
    RideSharingSystem() {}
    
    void addRider(int riderId) {
        rider.push(riderId);
    }
    
    void addDriver(int driverId) {
        driver.push(driverId);
    }
    
    vector<int> matchDriverWithRider() {
        if(!driver.empty() && !rider.empty()) {
            vector<int> ride = {driver.front(), rider.front()};
            driver.pop();
            rider.pop();
            return ride;
        }
        else return {-1, -1};
    }
    
    void cancelRider(int riderId) {
        int n = rider.size();
        for(int i=0; i<n; i++) {
            int curr = rider.front();
            rider.pop();
            if(curr != riderId) rider.push(curr);
        }
    }
};

/**
 * Your RideSharingSystem object will be instantiated and called as such:
 * RideSharingSystem* obj = new RideSharingSystem();
 * obj->addRider(riderId);
 * obj->addDriver(driverId);
 * vector<int> param_3 = obj->matchDriverWithRider();
 * obj->cancelRider(riderId);
 */