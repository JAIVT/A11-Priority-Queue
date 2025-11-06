#pragma once
#include <vector>
#include <queue>
#include <cmath>
#include <functional>
#include <algorithm>

std::vector<int> top_sqrtN_sorted(const std::vector<int> &A)
{
    size_t n = A.size();
    if (n == 0)
        return {};
    size_t k = static_cast<size_t>(std::ceil(std::sqrt(static_cast<double>(n))));
    if (k == 0)
        return {};
    std::priority_queue<int, std::vector<int>, std::greater<int>> minheap;
    minheap = decltype(minheap)(std::greater<int>(), std::vector<int>());
    for (size_t i = 0; i < n; ++i)
    {
        if (minheap.size() < k)
            minheap.push(A[i]);
        else if (A[i] > minheap.top())
        {
            minheap.pop();
            minheap.push(A[i]);
        }
    }
    std::vector<int> res;
    res.reserve(minheap.size());
    while (!minheap.empty())
    {
        res.push_back(minheap.top());
        minheap.pop();
    }
    std::reverse(res.begin(), res.end());
    return res;
}
