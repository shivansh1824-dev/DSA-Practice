class Solution {
public:
    int clumsy(int n) {
        stack<int> st;
        st.push(n);
        int op=1;
        for(int i=n-1;i>=1;i--){
            if(op%4==1){
                int x=st.top();
                st.pop();
                st.push(x*i);
            }else if(op%4==2){
                int y=st.top();
                st.pop();
                st.push(y/i);
            }else if(op%4==3){
                st.push(i);
            }else{
                st.push(-i);
            }
            op++;
        }
        int ans=0;
        while(!st.empty()){
            int x=st.top();
            ans+=x;
            st.pop();
        }
        return ans;
    }
};
/*
int clumsy(int n) {
        stack<char> s1;
        stack<char> s2;
        int temp=n;
        int ans=n;
        for(int i=n;i>0;i--){
            s1.push('*');
            s1.push('/');
            s1.push('+');
            s1.push('-');
            i=i%4;
        }
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        while(temp>0){
            char ch=s2.top();
            if(ch=='*'){
                ans*=temp-1;
            }else if(ch=='/'){
                ans/=(temp-1);
            }else if(ch=='+'){
                ans+=(temp-1);
            }else if(ch=='-'){
                ans-=(temp-1);
            }
            temp--;
        }
        return ans;
    }
    */