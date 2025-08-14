#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int batsman,bowler,score1=0,score2=0;//score1 is for first innings  //score2 is for 2nd innings
int main(){
    srand(time(0));
    
    //toss for batting or bowling
    cout<<"1 is for heads\n2 is for tales\n choose:"<<endl;
    int users_call,computers_call;
    cin>>users_call;
    int coin[2]={1,2};
    int toss=rand() % 2;
            if(toss==users_call){
                cout<<"you won the toss"<<endl;
                cout<<"3 is for bowling\n4 is for batting\nchoose:";
                cin>>users_call;
            }
            else{
                cout<<"you lost the toss"<<endl;
                
            }
            //call for batting or bowling if user won the toss
                        if(users_call==3){
                            int user_bowling();
                        }
                        else if(users_call==4){
                            int user_batting();
                }
            //call for batting or bowling if computer won the toss    
                computers_call=rand() % 2;
                if(computers_call==1){
                    cout<<"computer has choosen to bowl\n";
                    int user_batting();
                    user_batting(); 
                    int user_bowling();
                    user_bowling();
                }
                else{
                    cout<<"computer has choosen to bat\n";
                    int user_bowling();
                    user_bowling();
                    int user_batting();
                    user_batting();
                }
 //for results of the match
        
            if(score1>score2){
                cout<<"you won";
            }
            else if(score1==score2){
                cout<<"match drawn"<<endl;
            }
            else{
                cout<<"you lost";
            }
}


    int user_batting(){
    for(int i=0;i<3;i++){
            
            bowler=rand() % 7;
            cout<<"strike:"<<endl;
            cin>>batsman;
            cout<<bowler<<endl;
            if(batsman!=bowler){
                score1=score1 + batsman;//to calculate the score of batsman
            }  
            else{
                cout<<"OUT!"<<endl;
                
                break;
            }      
    }
    cout<<"target is:"<<score1<<endl;
    return 0;
}

    
    
    
 int user_bowling(){   
    //bowlers turn to bat
    for(int i=0;i<3;i++){
            
            batsman=rand() % 7;
            cout<<"bowl:"<<endl;
            cin>>bowler;
            cout<<"\n";
            cout<<batsman<<endl;
                    
                    if(batsman != bowler){
                        score2=score2 + batsman;//to calculate the score of batsman
                    }  
                    else{
                        cout<<"OUT!"<<endl;
                        
                        break;
                    }      
    }  return 0;
}
    
    
    
    
