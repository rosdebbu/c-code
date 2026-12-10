        /*Write a C program to read a string and perform the following operations:
        - Find and display the length of the string.
        - Count the number of digits present in the string.
        - Count the number of vowels present in the string.*/
        #include<stdio.h>
        #include<string.h>
        int main(){
            int n,i, count_vowel=0,count_digit=0;
            printf("Enter size of array:");
            scanf("%d", &n);
            char s[n];
            printf("Enter any string:");
            scanf("%s", s);
            printf("size of given string is: %zu \n",strlen(s));
            for(i=0;i<strlen(s);i++){
                if((s[i]=='A'|| s[i]=='E'|| s[i]=='I'|| s[i]=='O'|| s[i]=='U')||(s[i]=='a'|| s[i]=='e'|| s[i]=='i'|| s[i]=='o'|| s[i]=='u')){
                count_vowel++;
                }
            if(s[i]<=0 && s[i]>=9){
                count_digit++;
            }
            }
            printf("The number of vowels:%d \n",count_vowel);
            printf("The number of vowels:%d \n",count_digit);
        return 0;

        }