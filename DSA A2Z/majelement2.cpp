vector<int> majorityelement(vector<int> v) {
    vector<int> ls;
    map<int, int> mpp;
    int n = v.size();
    int mini = (int)(n / 3) + 1;

    for (int i = 0; i < n; i++) {
        mpp[v[i]]++;
        if (mpp[v[i]] == mini) {
            ls.push_back(v[i]);
        }
        if (ls.size() == 2) break;
    }

    sort(ls.begin(), ls.end());
    return ls;
}
vector<int> majorityElement(vector<int> v) {
    int n = v.size();
    int cnt1 = 0, cnt2 = 0;
    int el1 = INT_MIN, el2 = INT_MIN;

    // First pass: find candidates
    for (int i = 0; i < n; i++) {
        if (cnt1 == 0 && v[i] != el2) {
            cnt1 = 1;
            el1 = v[i];
        } else if (cnt2 == 0 && v[i] != el1) {
            cnt2 = 1;
            el2 = v[i];
        } else if (v[i] == el1) {
            cnt1++;
        } else if (v[i] == el2) {
            cnt2++;
        } else {
            cnt1--;
            cnt2--;
        }
    }

    // Second pass: verify actual counts
    cnt1 = cnt2 = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == el1) cnt1++;
        if (v[i] == el2) cnt2++;
    }

    vector<int> ls;
    int mini = (int)(n / 3) + 1;
    if (cnt1 >= mini) ls.push_back(el1);
    if (cnt2 >= mini && el2 != el1) ls.push_back(el2);

    sort(ls.begin(), ls.end());
    return ls;
}

int main() {
    vector<int> v = {1, 2, 3, 2, 2, 1, 1};  // n = 7, so mini = 3

    vector<int> result = majorityElement(v);

    cout << "Elements that appear more than n/3 times:\n";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
