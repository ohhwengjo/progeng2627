#include <iostream>
#include <fstream>
#include <vector>
#include <string>

bool read_words(const std::string& filename, std::vector<std::string>& words) {
    std::ifstream in(filename);
    if (!in) return false;
    std::string word;
    while (in >> word) words.push_back(word);
    return true;
}
int count_word(const std::vector<std::string>& text, const std::string& target) {
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i)
        if (text[i] == target) ++count;
    return count;
}
int main() {
    std::string textFile, wordsFile, outputFile;
    std::cout << "Text filename: "; std::cin >> textFile;
    std::cout << "Words filename: "; std::cin >> wordsFile;
    std::cout << "Output filename: "; std::cin >> outputFile;

    std::vector<std::string> text, targets;
    if (!read_words(textFile, text) || !read_words(wordsFile, targets)) {
        std::cerr << "Could not open an input file\n"; return 1;
    }
    std::ofstream out(outputFile);
    if (!out) { std::cerr << "Could not open output file\n"; return 1; }
    for (std::size_t i = 0; i < targets.size(); ++i)
        out << targets[i] << ": " << count_word(text, targets[i]) << '\\n';
}
