#include <iostream>
#include <vector>
#include <functional>
#include <algorithm>

using namespace std;

template <typename T>
class priorityQueue {
private:
    vector<T> list;
    function<double(T)> getPriority;

public:
	priorityQueue(function<double(T)> priorityValue) {
        getPriority = priorityValue;
	}

    void push(T data) {
        list.push_back(data);

        auto p = getPriority;

        sort(list.begin(), list.end(), [p](T a, T b) {
            return p(a) > p(b);
        });
    }

    T pop() {
        T mostPriority = list.front();
        list.erase(list.begin());
        return mostPriority;
    }

};


int main() {



}