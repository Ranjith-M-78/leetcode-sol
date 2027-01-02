int secondHighest(char* s) {
    
    int first=-1;
    int sec=-1;
    for(int i=0;s[i]!='\0';i++){
        if (isdigit(s[i])){
            int d=s[i]-'0';
            if (d> first){
                sec=first;
                first=d;
            }else if (d< first && d> sec)
                sec=d;
        }
    }
    return sec;
}