#include<stdio.h>
int main(){
	int arr[10][10];
	int i,j;
	for(i= 0;i<10;i++){
		for(j=0;j<10;j++){
		arr[i][j]=0;
		printf("%d   ",arr[i][j]);
		if(j==9)
		 printf("\n");
		}
	}
	printf("\n\n");
			for(i= 0;i<10;i++){
		for(j=0;j<10;j++){
		arr[i][0]=4;
		arr[9][j]=4;
		printf("%d   ",arr[i][j]);
		if(j==9)
		 printf("\n");
		}
		
	}printf("\n\n");

	for(i= 0;i<10;i++){
		for(j=0;j<10;j++){
		arr[i][j]=0;
			}
		}
	
		for(i= 0;i<10;i++){
				for(j=0;j<10;j++){
		arr[i][0]=4;
		arr[i][9]=4;
		if(i==j){
		arr[i][j]=4;
	}
		printf("%d   ",arr[i][j]);
		if(j==9)
		 printf("\n");
		}
		
	}
		printf("\n\n");
		
			for(i= 0;i<10;i++){
		for(j=0;j<10;j++){
		arr[i][j]=0;
			}
		}

			for(i= 0;i<10;i++){
				for(j=0;j<10;j++){
		arr[i][0]=4;
		arr[i][9]=4;
		
	}
	}
			for(i= 0;i<5;i++){
				for(j=0;j<5;j++){	
		
		if(i==j){
		arr[i][j]=4;
	}}}
			for(i=0;i<5;i++){
				for(j=10;j>=5;j--){	
		
		if(i==9-j){
		arr[i][j]=4;

}}}
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
			
		printf("%d   ",arr[i][j]);
		if(j==9)
		 printf("\n");
		}
}
}


	
  
	


