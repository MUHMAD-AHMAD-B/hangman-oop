#include <iostream>
#include <string>
#include <ctime>
#include<stdlib.h>
#include<windows.h>
#include <conio.h>
#include <iomanip>
#include <unistd.h>
#include <fstream>
using namespace std;

void NameFileCreator(string unamen,int rounds,int losses,int wins) // Global Function
{

    fstream MyNameFile;
    if(!MyNameFile)
    {
        ofstream MyNameFile("MyName.txt");
    }
    MyNameFile.open("MyName.txt",ios::app);
    MyNameFile<<unamen<<"  "<<wins<<"  "<<losses<<"  "<<rounds<<"\n";


}
void Displayer()
{
    string reader;
    int counter=0;
    fstream MyNameFile;
    if(!MyNameFile)
        cout<<"the file does not exsist"<<endl;
    else
    {
        MyNameFile.open("MyName.txt",ios::in);
        while(MyNameFile>>reader)
            {
                cout<<reader<<" ";
                counter++;
                if (counter>3)
                {
                    cout<<endl;
                    counter=0;
                }
            }
    }
}
class Rules
{
public:
   void show()
   {
       cout<<"          ***RULES***    "<<endl;
       cout<<"1:This is one player Game"<<endl;
       cout<<"2:Guess the correct word to win the game"<<endl;
       cout<<"3:There are 3 different modes and 3 different scope of things"<<endl;
       cout<<"4:Each scope of things have 4 things in it and you have to guess anyone of them randomly"<<endl;
       cout<<"5:First you have to Select your game mode ...."<<endl;
       cout<<"6:!!Easy=8 attempts!!"<<endl<<"7:!!Medium=Random No of attempts by system!!"<<endl<<"8:!!Hard=Random No of attempts and random scopes used"<<endl;
       cout<<"9:yYou can select scope of things you want to guess in EASY or MEDIUM mode"<<endl;
       cout<<"10:After completing winning or losing you will return to MENU to PLAY AGIAN or check STATS"<<endl;
       cout<<endl;
       cout<<"                !!press any key for MENU now!!          "<<endl;
       cout<<"          *****     "<<endl;
       getch();

system("CLS");
   }

};
class Words
{
protected:
    int noofWords;
    int randomWord;
public:
    Words()
    {
        noofWords = 0;
    }
    virtual void selectrandom() = 0;
    virtual string getWord() = 0;
};
class Person:public Words
{
private:
    char * names[4];
public:
    Person()
    {
        noofWords = 4;
        names[0] = "Jinnah";
        names[1] = "Leonardo";
        names[2] = "Aladin";
        names[3] = "TonyStark";
    }
    void selectrandom()
    {
        srand(time(0));
        randomWord = rand() % noofWords;
      //  cout << "Random number is " << n;
        //cout << "name is" << names[n] << endl;
    }
    string getWord()
    {
        return names[randomWord];
    }


    ~Person()
    {
    }
};

class Country:public Words
{
private:
    char * names[4];
public:
    Country()
    {
        noofWords = 4;
        names[0] = "Pakistan";
        names[1] = "SaudiaArabia";
        names[2] = "Russia";
        names[3] = "Japan";
    }
    void selectrandom()
    {
        srand(time(0));
         randomWord = rand() % noofWords;
       // cout << "Random number is " << n << endl;
        //cout << "name of country is" << names[n] << endl;
    }
    string getWord()
    {
        //cout << "n   is** "<< n;
        return names[ randomWord];
    }
    ~Country()
    {
        delete names;
        getch();
    }
    void friend MyFunct();

};

class instruments:public Words
{
private:
    char * names[4];
public:
    instruments()
    {
        noofWords = 4;
        names[0] = "Drum";
        names[1] = "Violin";
        names[2] = "Guitar";
        names[3] = "Piano";
    }
    void selectrandom()
    {
        srand(time(0));
        randomWord = rand() % noofWords;
        //cout << "Random number is " << n << endl;
        //cout << "name of Instrument is" << names[n] << endl;
    }
    string getWord()
    {
        //cout << "n   is** "<< n;
        return names[randomWord];
    }
    ~instruments()
    {

    }

};


class User
{
private:
    string name;
    int roundno;
    int loses;
    int wins;
public:
    User()
    {
        name = "";
        roundno = 0;
        loses = 0;
        wins = 0;
    }
    void print()
    {
        system("CLS");
        cout<<"***USER STATS***"<<endl;
        cout << "User name : " << name << endl;
        cout << "Round number : " << roundno << endl;
        cout << "No of Loses : " << loses << endl;
        cout << "No of Wins : " << wins << endl;
        cout<<" press any key for MENU....."<<endl;
        cout<<"******"<<endl;
        NameFileCreator(name,roundno,loses,wins);
        getch();

        system("CLS");
    }
    void setname(string n)
    {
        name = n;

    }
    void updatewins()
    {
        wins++;
    }
    void updateloses()
    {
        loses++;
    }
    void updateroundno()
    {
        roundno++;
    }

};
 void SimpleHints(string word)
{
    if(word=="TonyStark")
        cout<<"film name of iron man"<<endl;
    if(word=="Aladin")
        cout<<"genie da malik"<<endl;
    if(word=="Leonardo")
        cout<<"titanic"<<endl;
    if(word=="Jinnah")
        cout<<"founder of pakistan"<<endl;
    if(word=="Pakistan")
        cout<<"your homeland"<<endl;
    if(word=="SaudiaArabia")
        cout<<"sacred land for muslims"<<endl;
    if(word=="Russia")
        cout<<"Putin"<<endl;
    if(word=="Japan")
        cout<<"heroshima Nuclear"<<endl;
    if(word=="Drum")
        cout<<"dum dum dum"<<endl;
    if(word=="Violin")
        cout<<"srk instrument in mohbatien"<<endl;
    if(word=="Guitar")
        cout<<"strings"<<endl;
    if(word=="Piano")
        cout<<"black and white keys"<<endl;
}
class HangManGame
{
private:

    int tries;
    int displaycounter;
    string guess;// it is the word that user has to guess
    string display;//these are dashes or guessed letters
    Rules r;
    User u;
    Words *w;
    char mode;
public:
    friend void SimpleHints();
    HangManGame()
    {
        tries = 8;
        guess = "";
        display = "";


    }
    void showRules()
    {
        r.show();
    }
    void showuserstats()
    {
        u.print();
    }
    void setusername(string n)
    {
        u.setname(n);
    }
    void printSelectedWord()
    {
        int choice;
        system("CLS");
        selectmode();
        if (mode == 'h')
            choice = rand() % 3;
        else
        {
            cout << "What to guess:"<<endl<<"0: PERSON"<<endl<<" 1: COUNTRY"<<endl<<" 2: MUSICAL INSTRUMENTS"<<endl;
            cout<<"Enter your choice"<<endl;
            cin >>choice;
        }
        switch (choice)
        {
            case 0:
                 w = new Person();
                 break;
            case 1:
                w = new Country();
                break;
            case 2 :
                w = new instruments();
                break;
         }
         w->selectrandom();
         guess = w->getWord();
         if (mode == 'e')
            tries = 8;
         else if (mode == 'm' || mode == 'h')
            tries = guess.length()-2;
        // cout << "@@@@@@@@@@@@@@@@@" << guess;
    }
    void selectmode()
    {
        bool verify = false;
        mode;
        while (verify!=true)
        {
            cout << "Please select game mode"<<endl<<" e: EASY"<<endl<<" m: MEDIUM"<<endl<<" h: HARD"<<endl;
            cout<<"Your Chioce:";
            cin >>mode;
            switch (mode)
            {
            case 'e':
            case 'E': tries = 7; verify = true;
            break;

            case 'm':
            case 'M': verify = true;
            break;

            case 'h':
            case 'H':verify = true;
            break;//guess.length() - 4;break;
                default:"Please select right choice ....";
            }
        }
}

void startguess()
{

        srand(time(0));
        bool spin=true;
        char symb;
        int displaycounter=0;
        u.updateroundno();
        for(int i=0; i<(int)guess.length(); i++)
        {
            if(isalnum(guess[i]))//checks if the location of the string is a number or alphabet and then changes it to a -
            {
                display=display+"-";//this is it
                displaycounter++;
            }
            else
            {
                display=display+guess[i];//else if its something like a exclamation point or something like it leave it as it is
            }
        }
        cout<<display<<endl;
        cout<<"You have "<<tries<<" tries left."<<endl;
    while(spin)//==true
    {
        int tracker=0;//used to keep track of the tries of the user for the hangman picture
        int displaytracker=0;// this is used to keep track of the revised hashes to win the game

        cout<<"Guess the letter here.... or press (!) to leave the game right now.....or press (?) to make a hint(try will be consumed)"<<endl;
        cin>>symb;

        if(symb=='!')
        {
            break;
        }
        if(symb=='?')
        {
            SimpleHints(w->getWord());
            cout<<"try used"<<endl;

        }
        for(int b=0; b<(int)guess.size(); b++)
        {
            if(guess[b]==symb || toupper(symb)==guess[b] || tolower(symb)==guess[b])
            {
                display[b]=toupper(symb);
                tracker=1;
            }
            else if(guess[b]!=symb || guess[b]!=toupper(symb))//iteration to keep track of any thing different we dont want
            {
                tracker=tracker+0;
            }
        }

        for(int d=0; d<displaycounter; d++)
        {
            if(display[d]=='-' || display[d]==' ')
            {
                displaytracker=1;
            }
            else if(display[d]!='-')
            {
                displaytracker=displaytracker+0;
            }
        }

        if(tracker==0)
        {
            tries--;
            hangmandrawing();
        }

        if(displaytracker==0 || display==guess)
        {
            spin=false;
            cout<<"Secret Word: "<<guess<<endl;
            cout<<"CONGRATS YOU WIN!!!"<<endl;
            cout<<"THAT WAS AWESOME ... Thank you"<<endl;
            //resetword();
            u.updatewins();
            guess="";
            display="";
            //tries=7;
        }
        cout<<display<<endl;

        if(tries>0 && displaytracker!=0 && display!=guess)
        {
            cout<<"You have "<<tries<<" tries left."<<endl;
        }
        if(tries==0)
        {
            spin=false;
            cout<<"Sorry you lose  :,("<<endl;
            cout<<endl;
            cout<<"THE SECRET WORD WAS: "<<guess<<endl;
            cout<<"Try the game again... Thank you"<<endl;
            u.updateloses();
            //resetword();
            guess="";
            display="";
            cout<<endl;
            cout<<endl;
        }
    }
}
void hangmandrawing()
{
    if(tries==6 || tries==7)
    {
        cout << " ___"<<endl;
        cout << " |        }"<<endl;
        cout << " |         " <<endl;
        cout << "|___"<<endl;
    }
    else if(tries==5)
    {
        cout << " ___"<<endl;
        cout << " |        }"<<endl;
        cout << " |       \\  " <<endl;
        cout << "|___"<<endl;
    }
    else if(tries==4)
    {
        cout << " ___"<<endl;
        cout << " |         }"<<endl;
        cout << " |       \\ 0 " <<endl;
        cout << "|___"<<endl;
    }
    else if(tries==3)
    {
        cout << " ___"<<endl;
        cout << " |         }"<<endl;
        cout << " |       \\ 0 /" <<endl;
        cout << "|___"<<endl;
    }
    else if(tries==2)
    {
        cout << " ___"<<endl;
        cout << " |        }"<<endl;
        cout << " |      \\ 0 /" <<endl;
        cout << " |        |"<<endl;
        cout << "|___"<<endl;
    }
    else if(tries==1)
    {
        cout << " ___"<<endl;
        cout << " |         }"<<endl;
        cout << " |       \\ 0 /"<<endl;
        cout << " |         | "<<endl;
        cout << " |        /  "<<endl;
        cout << "|___"<<endl;
    }
    else
    {
        cout << " ___"<<endl;
        cout << " |         }"<<endl;
        cout << " |       \\ 0 /"<<endl;
        cout << " |         | "<<endl;
        cout << " |        / \\ "<<endl;
        cout << "|___"<<endl;
        cout<<endl;
        cout<< "MAN IS HANGED"<<endl;
    }

}
    ~HangManGame()
    {
        getch();
    }

};

int main()
{
    HangManGame h;
    string uname;
    int choice = 1;
    cout << "*WELCOME TO HANGMAN GAME ***" << endl;
    cout << "Please enter your name :";
    cin >> uname;
    h.setusername(uname);

    while (choice!= 0)
    {
    //menu
    cout<<"-----MENU------"<<endl;
    cout<<"Enter 1 to View Rules"<<endl;
    cout<<"Enter 2 to Start Game"<<endl;
    cout<<"Enter 3 to See User Stats"<<endl;
    cout<<"Enter 0 to exit"<<endl;
    //cout<<"Enter 0 to exit"<<endl;


    // input of choice
     do
    {
        cout<<"enter your choice: ";
        cin>>choice;
        // input buffer clear
        cin.clear();
        cin.ignore(100000000,'\n');
        if (!(int)choice)
            // meaasge of wrong input
            cout<<"please choose the correct option"<<endl;
           cout<< endl;
    }
    while(!(int )choice);


    switch(choice){

    case 1:
        system("CLS");
        h.showRules();
        break;

    case 2:
        cout<< "Welcome "<< uname<<endl;

        h.printSelectedWord();
        h.startguess();
        break;

    case 3:
        h.showuserstats();
        break;

    case 0:
        cout<<endl;
        cout<< "Good Bye! " << uname <<" :D"<<endl;
        cout<< "SEE YOU SOON!?"<<endl;
    default:
        cout<<endl;
        cout<<"PLEASE ENTER CORRECT OPTION??"<<endl<<endl;
        cout<<"!!PRESS ANY KEY TO CONTINUE!!"<<endl<<endl;
        getch();
        system("CLS");
    }
    }
    Displayer();
}
