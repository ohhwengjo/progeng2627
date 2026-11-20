#include <iostream>
#include <fstream>
#include <string>
#include <vector>

struct Translation {
    std::string original;
    std::string meaning;
};

bool load_dictionary(const std::string& filename, std::vector<Translation>& dictionary) {
    std::ifstream in(filename);
    if (!in) return false;
    Translation item;
    while (in >> item.original >> item.meaning) dictionary.push_back(item);
    return true;
}
std::string translate_word(const std::string& word,
                           const std::vector<Translation>& dictionary) {
    for (std::size_t i = 0; i < dictionary.size(); ++i)
        if (dictionary[i].original == word) return dictionary[i].meaning;
    return word;
}
int main() {
    std::string adFile, dictionaryFile, outputFile;
    std::cout << "Advertisement filename: "; std::cin >> adFile;
    std::cout << "Dictionary filename: "; std::cin >> dictionaryFile;
    std::cout << "Output filename: "; std::cin >> outputFile;

    std::vector<Translation> dictionary;
    if (!load_dictionary(dictionaryFile, dictionary)) {
        std::cerr << "Could not open dictionary file\n"; return 1;
    }
    std::ifstream ad(adFile);
    if (!ad) { std::cerr << "Could not open advertisement file\n"; return 1; }
    std::ofstream out(outputFile);
    if (!out) { std::cerr << "Could not open output file\n"; return 1; }

    std::string word;
    bool first = true;
    while (ad >> word) {
        if (!first) out << ' ';
        out << translate_word(word, dictionary);
        first = false;
    }
    out << '\\n';
}
