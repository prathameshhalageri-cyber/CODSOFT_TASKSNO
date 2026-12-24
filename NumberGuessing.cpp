#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
    srand(time(0));
    int secretNumber=rand()%100+1;
    int guess;
    int attempts=0;
    
    cout<<"\n";
    cout<<"Number Guessing Game";
    cout<<"\n";
    cout<<"Guess number between 1 And 100.\n";
    
    do
    {
        cout<<"\nEnter Your Guess:";
        cin>>guess;
        attempts++;
        
        if(guess>secretNumber)
        {
            cout<<"Too high Try Again.\n";
        }    
        else if(guess<secretNumber)
        {
          cout<<"Too Low try Again\n";  
        }
        else
        {
            cout<<"You Guessed Number Correctly\n";
            cout<<"Secret Number:"<<secretNumber<<endl;
            cout<<"Total Attempts:"<<attempts<<endl;
        
        }
        
    }while(guess!=secretNumber);
    return 0;
}