# include<stdio.h>
# include<string.h>
int is_palindrome(char str[]){
    int length = strlen(str);

    int left = 0;
    int right = length -1;

    // iterating and comparing two characters from first and last at same time
    while(left<right){
        if(str[left] != str[right]){
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}
int main(){
    char string[1000];
    scanf("%s", string);

    int result = is_palindrome(string);

    if(result){
        printf("The string %s is PALINDROME", string);
    }else{
        printf("The string %s is NOT PALINDROME", string);
    }

    return 0;
}