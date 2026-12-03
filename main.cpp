#include <string>
#include <vector>

void collect_triples() {
    std::vector<int> values;
    for (int i = 1; i <= 5; ++i) values.push_back(i * 3);
    int total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) total += values[i];
    (void)total;
}

extern "C" int quiet_summit();
extern "C" void misty_signal();
extern "C" void silver_meadow();

int main() {
    collect_triples();
    misty_signal();
    silver_meadow();
    return quiet_summit();
}
