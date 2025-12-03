#include<stdio.h>
void printArray(int n,int arr[n][n]){
     for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(arr[i][j]==1)printf("  X  ");
            if(arr[i][j]==0)printf("     ");
            if(arr[i][j]==2)printf("  o  ");
            if(j!=3){
                printf("|");
            }

        }
        printf("\n");
        printf("----------------");
        printf("\n");

    }

}

int checkCol(int player,int n,int arr[n][n]){
    if(player==1){
      for(int i=1;i<n;i++){
             int count=0;
           for(int j=1;j<n;j++){
                if(arr[i][j]==1)count++;
                else count =0;
        }
        if(count==3)return 1;
    }
        return 0;
 }else {
      for(int i=1;i<n;i++){
            int count=0;
        for(int j=1;j<n;j++){
            if(arr[i][j]==2)count++;
            else count =0;
        }
        if(count==3)return 1;
    }
    return 0;
 }

}
int checkRow(int player,int n,int arr[n][n]){
    if(player==1){
      for(int i=1;i<n;i++){
             int count=0;
           for(int j=1;j<n;j++){
                if(arr[j][i]==1)count++;
                else count =0;
        }
        if(count==3)return 1;
    }
        return 0;
 }else {
      for(int i=1;i<n;i++){
            int count=0;
        for(int j=1;j<n;j++){
            if(arr[j][i]==2)count++;
            else count =0;
        }
        if(count==3)return 1;
    }
    return 0;
 }

}
int checkDimenTion1(int player,int n,int arr[n][n]){
    if(player==1){
        int count=0;
        for(int i=1;i<n;i++){
            for(int j=1;j<n;j++){
                if(i==j){
                   if(arr[i][j]==1)count++;
                   else count =0;
                }

            }

        }
        if(count==3)return 1;
        else return 0;
    }else{
            int count=0;
            for(int i=1;i<n;i++){
                for(int j=1;j<n;j++){
                    if(i==j){
                       if(arr[i][j]==2)count++;
                       else count =0;
                    }

                }

            }
            if(count==3)return 1;
            else return 0;

    }

}
int checkDimenTion2(int player,int n,int arr[n][n]){
    if(player==1){
            int count=0;
            for(int i=1;i<n;i++){
                for(int j=1;j<n;j++){
                    if(i+j==4){
                       if(arr[i][j]==1)count++;
                       else count =0;
                    }

                }

            }
            if(count==3)return 1;
            else return 0;
    }else
    {

            int count=0;
            for(int i=1;i<n;i++){
                for(int j=1;j<n;j++){
                    if(i+j==4){
                       if(arr[i][j]==2)count++;
                       else count =0;
                    }

                }

            }
            if(count==3)return 1;
            else return 0;


    }


}
int allCheck(int player,int n,int arr[n][n]){
    if(player==1){
            int ch1=checkCol(player,n,arr);
            int ch2=checkRow(player,n,arr);
            int ch3=checkDimenTion1(player,n,arr);
            int ch4=checkDimenTion2(player,n,arr);
            if(ch1==1 || ch2==1 || ch3==1 ||ch4==1){
                return 1;
            }else return 0;

    }else
    {
            int che1=checkCol(player,n,arr);
            int che2=checkRow(player,n,arr);
            int che3=checkDimenTion1(player,n,arr);
            int che4=checkDimenTion2(player,n,arr);
            if(che1==1 || che2==1 || che3==1 ||che4==1){
                return 1;
            }else return 0;

    }

}

int main()
{
    int n=4;
    int arr[4][4]={0};

    int player1,player2;
    player1=player2=1;
   while(1){
        if(player1)
        {
            printArray(4,arr);
            int inputRow,inputCol;
            flag1:
            printf("TUrn Player 1 :");
            scanf("%d%d",&inputRow,&inputCol);
            if(arr[inputRow][inputCol]!=0){
                printf("Wrong Press !!!");
                goto flag1;
            }
            arr[inputRow][inputCol]=1;
            printArray(4,arr);
            player1=0;
            player2=1;
            int result1 =allCheck(1,4,arr);
            if(result1==1){
                printf("Congratulation!player 1 Won the Match");
                break;
            }
        }else

        {


            int inputRow,inputCol;
            flag2:
            printf("Turn Player 2 :");
            scanf("%d%d",&inputRow,&inputCol);
            if(arr[inputRow][inputCol]!=0){
                printf("Wrong Press!!!Again Turn\n");
                goto flag2;
            }
            arr[inputRow][inputCol]=2;
            player1=1;
            player2=0;
            int result2 =allCheck(2,4,arr);
            if(result2==1){
                printf("Congratulation!player 2 Won the Match");
                break;
            }

        }

   }



    return 0;
}









