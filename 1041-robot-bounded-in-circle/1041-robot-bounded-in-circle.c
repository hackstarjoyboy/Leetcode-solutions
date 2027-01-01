#include <stdbool.h>
bool isRobotBounded(char* instructions) {
    int dirs[4][2]={{0,1},{1,0},{0,-1},{-1,0}};
    int x=0,y=0,dir =0;

    for(int i=0;instructions[i]!='\0';i++){
        char c=instructions[i];
        if(c=='G'){
            x+=dirs[dir][0];
            y+=dirs[dir][1];

        }else if(c=='L'){
            dir=(dir+3)%4;
        }else{
            dir=(dir+1)%4;
        }
    }
    return (x==0 && y==0)||(dir !=0);
}