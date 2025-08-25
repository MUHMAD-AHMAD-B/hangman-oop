#include <iostream>//header file for input and output
#include <string> //string library to include strings in file
#include <ctime> // for timer
#include<stdlib.h>// used for rand func
#include<windows.h>//for genral user interface
#include <conio.h>//for clearing screen
#include <iomanip>//precision
#include <unistd.h>//file handling and package of some sort.
#include <fstream>//reading and writting in file
using namespace std;
//file handeling

void NameFileCreator(string unamen,int rounds,int losses,int wins) // Global Function
{
//reading or creating  file
    fstream MyNameFile;
    if(!MyNameFile)
    {
        ofstream MyNameFile("MyName.txt");//writing data
    }
    //appending into file
    MyNameFile.open("MyName.txt",ios::app);
    MyNameFile<<unamen<<" ...WINS: "<<wins<<" ...LOSES: "<<losses<<" ...ROUNDS: "<<rounds<<"\n";


}
//function to display stats at end of programs
void Displayer()
{
    string reader;
    int counter=0;
    fstream MyNameFile;
    if(!MyNameFile)
        cout<<"the file does not exsist"<<endl;
    else
    {
        MyNameFile.open("MyName.txt",ios::in);//for accessing data in it and properly display each and everything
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
//first class
//just to display rules
class Rules
{
public:
    //function to show rules
   void show()//method
   {
       cout<<"                          ***RULES***                  "<<endl;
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
       cout<<"                            ******                      "<<endl;
       getch();
//clearing screen
system("CLS");
   }

};
//second classx
// 2 Data members
class Words
{
protected:
    int noofWords;// to store index of random words
    int randomWord;//to store random word
public:
    Words()
    {
        noofWords = 0;
    }
    //virtual functions to select a random word
    // pure virtual function
    //abstract class
    //to pick from chossen class n call pointer , and it will pick word with respect to chossen class content
    virtual void selectrandom() = 0;
    virtual string getWord() = 0;
};
//3rd class
class Person:public Words// inheritance
{
private:
     char* names[4];// to store 4 names in array of pointer ...each pointer is pointing 4 different strings that i stored.

public:
    //method
    Person()
    {
        noofWords = 4;
        names[0] = "Jinnah";
        names[1] = "Leonardo";
        names[2] = "Aladin";
        names[3] = "TonyStark";
    }
    void selectrandom()// selecting random word diff of virtual function
    {
        srand(time(0));//for random selection of words
        randomWord = rand() % noofWords;
        /*
        checking:
        cout << "Random number is " << n;
        cout << "name is" << names[n] << endl;
        */
    }
    string getWord()
    {
        return names[randomWord];
    }

//destructor
/*i had taken word from user then i would have allocated a new memory for that
I used Static members
*/
    ~Person()
    {
    }
};
//4th class
class Country:public Words //inheritance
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
    //slection of random country
    void selectrandom()
    {
        srand(time(0));
         randomWord = rand() % noofWords;
       /*
       CHECKING:
        cout << "Random number is " << n << endl;
        cout << "name of country is" << names[n] << endl;
        */
    }
    string getWord()
    {
        //(#checks) cout << "n   is** "<< n;
        return names[ randomWord];
    }
    ~Country()//destuctor
    {
        delete names;
        getch();
    }
    void friend MyFunct();// not use extra spaces

};
//5th class
class instruments:public Words//inheritance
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
    //selection of random instrument
    void selectrandom()
    {
        srand(time(0));
        randomWord = rand() % noofWords;
        //cout << "Random number is " << n << endl;
        //cout << "name of Instrument is" << names[n] << endl;
    }
    string getWord()//geting random word
    {
        //cout << "n   is** "<< n;
        return names[randomWord];
    }
    ~instruments()//destuctor
    {

    }

};

//6th class
//storing user info and stats
class User
{
private:
    string name;//player name
    int roundno;//no of rounds he played
    int loses;//no of loses
    int wins;//no of wins
public:
    User()//method
    {
        //initialization
        name = "";
        roundno = 0;
        loses = 0;
        wins = 0;
    }
    void print()// for displaying fuction of stats
    {
        system("CLS");
        cout<<"***USER STATS***"<<endl;
        cout << "User name : " << name << endl;
        cout << "Round number : " << roundno << endl;
        cout << "No of Loses : " << loses << endl;
        cout << "No of Wins : " << wins << endl;
        cout<<" press any key for MENU....."<<endl;
        cout<<"******"<<endl;
        NameFileCreator(name,roundno,loses,wins);//file data

        getch();

        system("CLS");//clearing screen for user
    }
    //initialization
    void setname(string n)
    {
        name = n;

    }
    void updatewins()// increment no of win on bases of complete guessed words
    {
        wins++;
    }
    void updateloses()// increment no of loses on bases of complete guessed words
    {
        loses++;
    }
    void updateroundno()// increment no of rounds on bases of complete rounds played
    {
        roundno++;
    }

};
//hints for player
 void SimpleHints(string word)
{
    if(word=="TonyStark")
        cout<<"I LOVE YOU 3000"<<endl;
    if(word=="Aladin")
        cout<<"PRINCESS JASMINE"<<endl;
    if(word=="Leonardo")
        cout<<"TITANIC"<<endl;
    if(word=="Jinnah")
        cout<<"MR QUAID"<<endl;
    if(word=="Pakistan")
        cout<<"OUR homeland"<<endl;
    if(word=="SaudiaArabia")
        cout<<"Sacred land for muslims"<<endl;
    if(word=="Russia")
        cout<<"Putin"<<endl;
    if(word=="Japan")
        cout<<"heroshima Nuclear"<<endl;
    if(word=="Drum")
        cout<<"dum dum dum"<<endl;
    if(word=="Violin")
        cout<<"SRK instrument in mohbatien"<<endl;
    if(word=="Guitar")
        cout<<"strings"<<endl;
    if(word=="Piano")
        cout<<"black and white keys"<<endl;
}
//7th class
//composed class
class HangManGame
{
private:

    int tries;// tries user will get
    int displaycounter;// no of tries that user use
    string guess;// it is the word that user has to guess
    string display;//these are dashes or guessed letters
    Rules r;//rules
    User u;//stats of user
    Words *w;//pointer of base class word
    char mode;//game modes
public:
    friend void SimpleHints();//friend function of hints
    HangManGame()
    {
        tries = 8;// the normal no of tries
        guess = "";//to be letter
        display = "";//guessed letters


    }
    //calling methods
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
        //mode selection method
        selectmode();
        if (mode == 'h')// for hard mode no of tries
            choice = rand() % 3;// auto my system for words
        else
        {
            //asking user what to guess
            cout << "What to guess:"<<endl<<"0: PERSON"<<endl<<" 1: COUNTRY"<<endl<<" 2: MUSICAL INSTRUMENTS"<<endl;
            cout<<"Enter your choice"<<endl;
            cin >>choice;
        }
        //polymorphism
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
         // no of tries for use and getting guess word accessed through pointer
         w->selectrandom();
         guess = w->getWord();
         if (mode == 'e')
            tries = 8;
         else if (mode == 'm' || mode == 'h')
            tries = guess.length()-2;
        // cout << "@@@@@@@@@@@@@@@@@" << guess;
    }
    //selection game mode
    void selectmode()
    {
        bool verify = false;
        mode;
        while (verify!=true)
        {
            //asking user what to guess
            cout << "Please select game mode"<<endl<<" e: EASY "<<endl<<" m: MEDIUM"<<endl<<" h: HARD"<<endl;
            cout<<"Your Chioce:";
            cin >>mode;
            switch (mode)
            {
                //input validation
            case 'e':
            case 'E': tries = 7; verify = true;
            break;

            case 'm':
            case 'M': verify = true;
            break;

            case 'h':
            case 'H':verify = true;
            break;//guess.length() - 4;break;
                default:
                    cout<<endl;
                    cout<<"NO NOT THE RIGHT BUTTON YOU PRESSED! ...."<<endl;
            }
        }
}

void startguess()
{

        srand(time(0));//seed genrate diff words
        bool spin=true;// boolean
        char symb;//symbols for hints or exit

        int displaycounter=0;//  for changing of spaces in alaphabet

        u.updateroundno();// increment in no of round wins loses etc
        for(int i=0; i<(int)guess.length(); i++)
        {
            if(isalnum(guess[i]))//checks if the location of the string is a number or alphabet and then changes it to a -
            {
                display=display+"-";//here it is done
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
        int tracker=0;//used to keep track of guessed  charaters and word
        int displaytracker=0;// this is used to keep track of the revised hashes to win the game

        //hints or exit the game from user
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
        //tracking tries and inputs
        //b is the veriable letter of guess word
        for(int b=0; b<(int)guess.size(); b++)
        {
            if(guess[b]==symb || toupper(symb)==guess[b] || tolower(symb)==guess[b])
            {
                display[b]=toupper(symb);
                tracker=1;
            }
            else if(guess[b]!=symb || guess[b]!=toupper(symb))
            {
                tracker=tracker+0;
            }
        }
//keeping track of dashes and guessed letters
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
        //hang man hangs

        if(tracker==0)
        {
            tries--;
            hangmandrawing();
        }
// if you guess the word or complete all dashes
        if(displaytracker==0 || display==guess)
        {
            spin=false;
            cout<<"Secret Word: "<<guess<<endl;
            cout<<"CONGRATS YOU WIN!!!"<<endl;
            cout<<"THAT WAS AWESOME ... Thank you"<<endl;
            //resetword();
            u.updatewins();//wins increment
            guess="";
            display="";
            //tries=7;
        }
        cout<<display<<endl;

/*if you failed to do
dashes dont fill up in tries u get
*/
        if(tries>0 && displaytracker!=0 && display!=guess)
        {
            cout<<"You have "<<tries<<" tries left."<<endl;
        }
        if(tries==0)
        {
            spin=false;//loop breaks, game ends
            cout<<"Sorry you lose  :,("<<endl;
            cout<<endl;
            cout<<"THE SECRET WORD WAS: "<<guess<<endl;
            cout<<"Try the game again... Thank you"<<endl;
            u.updateloses();// loses increment
            //resetword();
            guess="";//reset
            display="";//reset
            cout<<endl;
            cout<<endl;
        }
    }
}
void hangmandrawing()
//hangman draws on bases of tries left for player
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
        cout<< "MAN IS HANGED"<<endl;//game ends
    }

}
    ~HangManGame()//destuctor
{
    getch();
}
};

int main()
{
    //objects and initialization
    HangManGame h;
    string uname;
    int choice = 1;
    cout << "*WELCOME TO HANGMAN GAME ***" << endl;
    cout << "Please enter your name :";
    cin >> uname;
    h.setusername(uname);//input name of player

    while (choice!= 99)//end
    {
    //menu
    cout<<"-----MENU------"<<endl;
    cout<<"Enter 1 to View Rules"<<endl;
    cout<<"Enter 2 to Start Game"<<endl;
    cout<<"Enter 3 to See User Stats"<<endl;
    cout<<"Enter 99 to exit"<<endl;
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
            cout<<"WRONGE OPTION YOU SELECTED ??"<<endl<<endl;
    }
    while(!(int )choice);

//choices from user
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

    case 99:
        cout<<endl;
        cout<< "Good Bye! " << uname <<" :D"<<endl;
        cout<< "SEE YOU SOON!?"<<endl;
        cout<<endl;
        cout<<"players and their stats:"<<endl;
        Displayer();//from file
        exit(1);

    default:
        cout<<endl;
        cout<<"PLEASE ENTER CORRECT OPTION??"<<endl<<endl;
        cout<<"!!PRESS ANY KEY TO CONTINUE!!"<<endl<<endl;
        getch();
        system("CLS");
        }
    }
}
