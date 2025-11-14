#include<stdio.h>
#include<string.h>

int main(){
	int j,i;
	char Fname[]="Emaan";
	char Lname[]= "Shams";
	//printf("%s%s",Fname,Lname);
	//printf("\n");
	//puts(strcat(Fname,Lname));
	//puts(strncat(Fname,Lname,3));
	//puts(strcpy(Fname,Lname));
	//puts(strncpy(Fname,Lname,2));
	
	char word[4][10] = {"Apple","Grapes","Kiwi","Orange"};
	for(i=0;i<4;i++){
		while(i==1){
			strcpy(word[i],"Mango");
			break;
		}
		for(j=0;word[i][j]!='\0';j++){
			printf(" %c",word[i][j]);
			printf("\n");
		}
		printf("Length:%d",strlen(word[i]));
		printf("\n\n");
	}
}
