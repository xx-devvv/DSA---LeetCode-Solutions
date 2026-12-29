class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> s;
        for(int i = 0; i < students.size(); i++) {
            s.push(students[i]);
        }
        int i = 0;
        int count = 0;
        while(!s.empty() && count < s.size()) {

            if(s.front() == sandwiches[i]) {
                s.pop();
                i++;
                count = 0;
            }
            else {
                s.push(s.front());
                s.pop();
                count++;
            }
        }

        return s.size();
    }
};