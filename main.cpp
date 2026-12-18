#include <string>
#include <vector>

void arithmetic_sum() {
    int first = 3, diff = 4, count = 9;
    int last = first + diff * (count - 1);
    int total = (first + last) * count / 2;
    (void)total;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

void geometric_sum() {
    int acc = 0;
    int term = 1;
    for (int i = 0; i < 8; ++i) { acc += term; term *= 2; }
    (void)acc;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

extern "C" int golden_quartz();
extern "C" void verdant_compass();
extern "C" void verdant_meadow();
extern "C" void vivid_harbor();
extern "C" void prime_haven();

int main() {
    arithmetic_sum();
    factorial_sum();
    geometric_sum();
    count_vowels();
    verdant_compass();
    verdant_meadow();
    vivid_harbor();
    prime_haven();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
    return golden_quartz();
}
