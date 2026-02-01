#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Term {
    int coef;
    int power;
};

vector<Term> addPolynomials(vector<Term>& poly1, vector<Term>& poly2) {
    vector<Term> result;
    int i = 0, j = 0;

    while (i < poly1.size() && j < poly2.size()) {
        if (poly1[i].power == poly2[j].power) {
            Term term;
            term.coef = poly1[i].coef + poly2[j].coef;
            term.power = poly1[i].power;
            result.push_back(term);
            i++;
            j++;
        } else if (poly1[i].power > poly2[j].power) {
            result.push_back(poly1[i]);
            i++;
        } else {
            result.push_back(poly2[j]);
            j++;
        }
    }

    while (i < poly1.size()) {
        result.push_back(poly1[i]);
        i++;
    }

    while (j < poly2.size()) {
        result.push_back(poly2[j]);
        j++;
    }

    return result;
}

int main() {
    int n, m;
    cin >> n;
    vector<Term> poly1(n);
    for (int i = 0; i < n; i++) {
        cin >> poly1[i].coef >> poly1[i].power;
    }

    cin >> m;
    vector<Term> poly2(m);
    for (int i = 0; i < m; i++) {
        cin >> poly2[i].coef >> poly2[i].power;
    }

    vector<Term> result = addPolynomials(poly1, poly2);

    for (int i = 0; i < result.size(); i++) {
        cout << result[i].coef << " " << result[i].power << endl;
    }

    return 0;
}
