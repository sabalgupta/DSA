#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        for(int i=0;i<s.size();i++){
            char ch=s[i]; 
            // If opening brackets, push in stack
            if(ch=='(' || ch=='{' || ch=='['){
                stk.push(ch);
            }
            else{
                // Corner case: insufficient closing brackets i.e stack becomes empty before all the opening brackets are popped
                if(stk.empty()){
                    return false;
                }
                else{
                    // Matching closing brackets with the latest opening bracket in the stack
                    if((stk.top()=='(' && ch==')') || (stk.top()=='{' && ch=='}') || (stk.top()=='[' && ch==']')){
                        stk.pop();
                    }
                    else
                        return false;
                }
            }
        }
        // Corner case: Insufficient closing brackets i.e the stack still contains opening brackets after the loop
        return stk.empty();
    }
};

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int sum=0;
        int n=arr.size();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int minValue=INT_MAX;
                for(int k=i;k<=j;k++){
                    minValue=min(minValue, arr[k]);
                }
                sum+=minValue;
            }
        }
        return sum;
    }
};