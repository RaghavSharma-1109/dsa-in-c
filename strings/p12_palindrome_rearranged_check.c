# include<stdio.h>
# include<string.h>
int can_be_palindrome(char str[]){
    str[strlen(str) - 1] = '\0';
    size_t length = strlen(str);
    int freq[256] = {0}; 
    
    for(int i=0; str[i] != '\0';i++){
        freq[str[i]]++;
    }
    int odd_counts = 0;
    for(int i=0;i<256;i++){
        if(freq[i] %2 !=0){
            odd_counts++;
        }
    }
    return (odd_counts<=1);
}
int main(){
    char str[100];
    fgets(str, sizeof(str), stdin);
    int result = can_be_palindrome(str);
    printf("%d",result);
}