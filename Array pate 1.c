#include<stdio.h>
int main(){
    int numbers[] = {20,40,1,100,98,-4};
    int searchNumber = 100;
    int found = - 1;

    for(int index =0; index<6; index++){
    if (numbers[index] == searchNumber) {
        found = index;
        break;
    }
 }
 if (found == -1){
    printf("%d is not foundin the array",searchNumber);

 }  else{
     printf("%d is fount in position %d",searchNumber, found);
 }
 return 0;

}
