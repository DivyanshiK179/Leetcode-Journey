int secondHighest(char* s) {
        int max_dig=-1;
        int sec_max=-1;
        for(int i=0;s[i]!='\0';i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                int cur=s[i]-'0';
                if(cur>max_dig)
                {
                    sec_max=max_dig;
                    max_dig=cur;
                }
                else if(cur>sec_max && cur<max_dig)
                {
                    sec_max=cur;
                }
            }
        }
        return sec_max;
}