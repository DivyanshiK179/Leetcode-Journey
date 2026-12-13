char* replaceDigits(char* s) {
        int n=strlen(s);
        for(int i=0;i<n;i++)
        {
            if(i%2==1)
            {
                s[i]=s[i-1]+(s[i]-'0');
            }
        }
        return s;
}