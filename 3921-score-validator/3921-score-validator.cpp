class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int sc=0,cn=0,n=events.size();
        for(int i=0;i<n;i++){
        if(cn>=10){
            return {sc,cn};
        }    
        if(events[i]=="1"){
            sc += 1;
        }
        else if(events[i]=="2"){
            sc += 2;
        }
        else if(events[i]=="3"){
            sc += 3;
        }
        else if(events[i]=="4"){
            sc += 4;
        }        
        else if(events[i]=="5"){
            sc += 5;
        }
        else if(events[i]=="6"){
            sc += 6;
        }
        else if(events[i]=="W"){
            cn += 1;
        }           
        else if(events[i]=="WD"){
            sc += 1;
        }     
        else if(events[i]=="NB"){
            sc += 1;
        }
        }
        return {sc,cn};
    }
};