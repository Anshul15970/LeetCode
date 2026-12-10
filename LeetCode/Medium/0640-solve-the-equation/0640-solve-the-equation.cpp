class Solution {
public:
    string solveEquation(string e) {
        int n = e.length();
        int sum1 = 0,sum2 = 0;
        int i;
        for(i = 0;i<n;i++){
            if(e[i] == '='){i++; break;}
            if(e[i] == 'x'){
                if(i-1 >= 0 && (e[i] == 'x') && (e[i-1] >= '0' && e[i-1] <= '9')){
                int j = i-1; string num;
                while(j>= 0 && e[j] >= '0' && e[j] <= '9'){num += e[j]; j--;}
                reverse(num.begin(),num.end());
                if(j >= 0 && e[j] == '-'){sum1 += -stoi(num);}
                else{sum1 += stoi(num);}}
                else if(i-1 >= 0 && e[i-1] == '-'){sum1 += -1;}
                else{sum1 += 1;}
            }
            else if(e[i] >= '0' && e[i] <= '9'){
                string num;
                int j = i;
                while(j<n && e[j]>='0' && e[j] <= '9'){num += e[j]; j++;}
                if(j<n && e[j] == 'x'){continue;}
                if(i-1 >= 0 && e[i-1] == '-'){sum2 += -stoi(num); }
                else{sum2 += stoi(num);}
                i = j-1;}
        }
        int sum3 = 0,sum4 = 0;
        for(;i<n;i++){
            if(e[i] == '='){i++; break;}
            if(e[i] == 'x'){
                if(i-1 >= 0 && (e[i] == 'x') && (e[i-1] >= '0' && e[i-1] <= '9')){
                int j = i-1; string num;
                while(j>=0 && e[j] >= '0' && e[j] <= '9'){num += e[j]; j--;}
                reverse(num.begin(),num.end());
                if(j >= 0 && e[j] == '-'){sum3 += -stoi(num);}
                else{sum3 += stoi(num);} }
                else if(i-1 >= 0 && e[i-1] == '-'){sum3 += -1;}
                else{sum3 += 1;}
            }
            else if(e[i] >= '0' && e[i] <= '9'){
                string num;
                int j = i;
                while(j<n && e[j]>='0' && e[j] <= '9'){num += e[j]; j++;}
                if(j<n && e[j] == 'x'){continue;}
                if(i-1 >= 0 && e[i-1] == '-'){sum4 += -stoi(num); }
                else{sum4 += stoi(num);}
                i = j-1;
                }
        }
        cout << sum1 << " " << sum2 << endl;
        cout << sum3 << " " << sum4;
        int a = sum1-sum3;
        int b = sum4-sum2;
        if(a == 0 && b == 0){return "Infinite solutions";}
        else if(a == 0){return "No solution";}
        return "x="+to_string(b/a);
    }
};