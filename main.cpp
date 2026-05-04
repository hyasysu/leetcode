using namespace std;

int main() {
    vector<int> v{4, 7, 2, 8, 2, 789, 45, 213, 678, 234, 675};
    for (const auto i : v) {
        cout << i << " ";
    }
    cout << "\n";
    ranges::sort(v);
    for (const auto i : v) {
        cout << i << " ";
    }
    cout << "\n";
}