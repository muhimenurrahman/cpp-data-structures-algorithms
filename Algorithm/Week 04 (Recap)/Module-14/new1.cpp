#include <iostream>
#include <vector>
#include <cmath>

bool evaluateStatement1(bool p, bool q, bool r) {
    return (!(p && q && r)) || (p && q && r);
}

bool evaluateStatement2(bool p, bool q) {
    return ((p && !q) || (!p && q)) == (p == !q);
}

bool evaluateStatement3(bool p, bool q, bool r) {
    return (p || (q && r)) == (p || q && r);
}

bool evaluateStatement4(bool p, bool q, bool r) {
    return (!p || (q || !r)) == ((r && !q) || p);
}

bool evaluateStatement5(bool p, bool q, bool r) {
    return (!p || (!q && r)) == ((!r || q) || p);
}

int main() {
    std::vector<bool> possibleValues = {false, true};
    
    for (bool p : possibleValues) {
        for (bool q : possibleValues) {
            for (bool r : possibleValues) {
                bool result1 = evaluateStatement1(p, q, r);
                bool result2 = evaluateStatement2(p, q);
                bool result3 = evaluateStatement3(p, q, r);
                bool result4 = evaluateStatement4(p, q, r);
                bool result5 = evaluateStatement5(p, q, r);

                if (result1 == result2 && result2 == result3 && result3 == result4 && result4 == result5) {
                    std::cout << "Equivalent for (p, q, r) = (" << p << ", " << q << ", " << r << "): True" << std::endl;
                } else {
                    std::cout << "Equivalent for (p, q, r) = (" << p << ", " << q << ", " << r << "): False" << std::endl;
                }
            }
        }
    }

    return 0;
}
