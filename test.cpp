#include<bits/stdc++.h>
using namespace std;

int main()
{
    int M, N;
    cin >> M >> N;
    vector<int> words(N);
    for(int i = 0; i < N; ++i) {
        cin >> words[i];
    }

    queue<int> cache_queue;
    unordered_set<int> cache_set;
    int miss = 0;

    for(int word : words) {
        if(cache_set.count(word)) {
            continue;
        }

        miss++;

        if(cache_queue.size() == M) {
            int oldest = cache_queue.front();
            cache_queue.pop();
            cache_set.erase(oldest);
        }

        cache_queue.push(word);
        cache_set.insert(word);
    }
    cout << miss << endl;

    return 0;
}