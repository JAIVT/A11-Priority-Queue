#pragma once
#include <vector>
#include <queue>
#include <functional>

int min_merge_cost(const std::vector<int> &fileSizes)
{
    if (fileSizes.size() <= 1)
        return 0;
    std::priority_queue<int, std::vector<int>, std::greater<int>> pq(fileSizes.begin(), fileSizes.end());
    long long cost = 0;
    while (pq.size() > 1)
    {
        int a = pq.top();
        pq.pop();
        int b = pq.top();
        pq.pop();
        int s = a + b;
        cost += s;
        pq.push(s);
    }
    return static_cast<int>(cost);
}
