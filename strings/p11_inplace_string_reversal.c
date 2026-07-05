# include<stdio.h>
# include<string.h>
int main(){
    char str[1000];
    scanf("%s", str);

    int length = strlen(str);
    if(length == 0){
        printf("Empty string Entered!\n");
    }
    else if(length==1){
        printf("Reverse of single char is it, itself:%s", str);
    }
    else{
        int left = 0;
        int right = length-1;
        char str_new[1000];
        while(left<=right){
            str_new[right] = str[left];
            str_new[left] = str[right];;

            left++;
            right--;
        }
        str_new[length]='\0';

        printf("Reversed string is: %s", str_new);
    }
}