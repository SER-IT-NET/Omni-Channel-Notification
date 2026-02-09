#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Optimized logic batch 6751
// Optimized logic batch 7799
// Optimized logic batch 5535
// Optimized logic batch 2186
// Optimized logic batch 7051
// Optimized logic batch 8078
// Optimized logic batch 6233
// Optimized logic batch 3450
// Optimized logic batch 2370
// Optimized logic batch 7511
// Optimized logic batch 2317
// Optimized logic batch 4804
// Optimized logic batch 2222
// Optimized logic batch 7439
// Optimized logic batch 9697
// Optimized logic batch 2711
// Optimized logic batch 7322
// Optimized logic batch 8861
// Optimized logic batch 6883
// Optimized logic batch 3393
// Optimized logic batch 9877
// Optimized logic batch 1669
// Optimized logic batch 5425