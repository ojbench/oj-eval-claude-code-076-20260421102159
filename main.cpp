#include "MyList.hpp"
#include <iostream>
#include <string>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    std::vector<MyList<int>> stacks(101);

    for (int i = 0; i < n; ++i) {
        std::string cmd;
        std::cin >> cmd;

        if (cmd == "push_back") {
            int s, v;
            std::cin >> s >> v;
            stacks[s].push_back(v);
        } else if (cmd == "pop_back") {
            int s;
            std::cin >> s;
            stacks[s].pop_back();
        } else if (cmd == "push_front") {
            int s, v;
            std::cin >> s >> v;
            stacks[s].push_front(v);
        } else if (cmd == "pop_front") {
            int s;
            std::cin >> s;
            stacks[s].pop_front();
        } else if (cmd == "insert") {
            int s, idx, v;
            std::cin >> s >> idx >> v;
            stacks[s].insert(idx, v);
        } else if (cmd == "erase") {
            int s, idx;
            std::cin >> s >> idx;
            stacks[s].erase(idx);
        } else if (cmd == "link") {
            int s1, s2;
            std::cin >> s1 >> s2;
            stacks[s1].link(stacks[s2]);
        } else if (cmd == "cut") {
            int s1, idx, s2;
            std::cin >> s1 >> idx >> s2;
            stacks[s2] = stacks[s1].cut(idx);
        } else if (cmd == "size") {
            int s;
            std::cin >> s;
            std::cout << stacks[s].size() << std::endl;
        } else if (cmd == "empty") {
            int s;
            std::cin >> s;
            std::cout << (stacks[s].empty() ? "true" : "false") << std::endl;
        } else if (cmd == "front") {
            int s;
            std::cin >> s;
            std::cout << stacks[s].front() << std::endl;
        } else if (cmd == "back") {
            int s;
            std::cin >> s;
            std::cout << stacks[s].back() << std::endl;
        }
    }

    return 0;
}
