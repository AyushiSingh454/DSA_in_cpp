
class Solution {
public:
    int findMaximumCookieStudents(vector<int>& Student, vector<int>& Cookie) {
        sort(Student.begin(), Student.end());
        sort(Cookie.begin(), Cookie.end());

        int childIndex = 0;
        int cookieIndex = 0;
        int Children = 0;

        while (childIndex < Student.size() && cookieIndex < Cookie.size()) {
            if (Cookie[cookieIndex] >= Student[childIndex]) {
                Children++;
                cookieIndex++;
                childIndex++;
            }
            else {
                cookieIndex++;
            }
        }

        return Children;
    }
};
