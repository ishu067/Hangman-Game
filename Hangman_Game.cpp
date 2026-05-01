#include <algorithm>      //find()   -> Search
#include <cstdlib>        //srand(),rand()   -> Random word
#include <ctime>          //time()    -> current time
#include <iostream>       //cin,cout,cin.fail(),cin.clear(),cin.ignore()
#include <string>
#include <vector>
#include <limits>


#define MAX_ATTEMPT 6    //definition part

using namespace std;

class HangmanGame {
private:
    string hiddenWord;          //data members
    string currentWord;
    int attempt_Left;
    vector<char> guessedLetters;    // Defining vector
    int category; 

    string getRandomWord() {       // Member function 
        vector<string> words;        //definition part
        switch (category) {
            case 1: // Fruits
                words = {"berry", "mango", "banana", "orange", "guava", "grape", "papaya", "apple"};//Initialization part
                break;
            case 2: // Flowers
                words = {"rose", "tulip", "daisy", "lily", "dahlia", "sunflower","hibiscus"};       //Initialization part
                break;
            case 3: // Cars
                words = {"mercedes", "ferrari", "suv", "ford", "bmw","audi","bugatti"};           //Initialization part
                break;
        }
        int index = rand() % words.size();
        return words[index];
    }

    bool updateCurrentWord(char letter) {              // _ p p _ e --> currentWord  ;   pass --> p 
        bool correctGuess = false;
        for (int i = 0; i < hiddenWord.length(); i++) {     //hiddenWord <-- random Word  ;  lenght(6)
            if (hiddenWord[i] == letter)
             {                                                 //apple
                currentWord[i] = letter;
                correctGuess = true;
            }
        }
        guessedLetters.push_back(letter);            // push_back([i])  --> 0,1,2,3,
        return correctGuess;
    }

    bool alreadyGuessed(char letter) {
        return find(guessedLetters.begin(), guessedLetters.end(), letter) != guessedLetters.end();
    }

public:
    // Default Constructor
    HangmanGame() {
        srand(static_cast<unsigned int>(time(NULL)));
        category = 0;
        attempt_Left = MAX_ATTEMPT;   //6
    }

    // Display game status
    void displayGameInfo() {
        cout << "Word: " << currentWord << endl;           //current words  --> _ _ _ _ _ _ 
        cout << "Attempts left: " << attempt_Left << endl;           //6,5,4,3,2,1
        cout << "Guessed letters: ";
        for (char letter : guessedLetters) {            //a,d,f,y,h
            cout << letter << " ";
        }
        cout << endl;
    }
    void resetGame(){
        attempt_Left = MAX_ATTEMPT;
        guessedLetters.clear();
    }
    void play() {
        resetGame();
        cout << "Welcome to Hangman Game!" << endl;

        while (true) {
            cout << "Category:\n1) Fruits\n2) Flowers\n3) Cars"<<endl;
            cin>>category;    //int

            //When the user provides any data type other than an integer value, this part will execute.
            if (cin.fail())      //Buffer -> termporary storage
            {
                // Clear the error state.
                cin.clear();
                // Ignore the max garbage value and stops at delimiter character..
                cin.ignore(numeric_limits<streamsize>::max(), '\n');      
                cout << "Invalid Input. Please Enter An Integer Value." << endl;
                continue;
            }

            if (category >= 1 && category <= 3) {       //1,2,3
                cout << "Category Selected: "
                     << (category == 1 ? "Fruits" : (category == 2 ? "Flowers" : "Cars"))<< endl;  //Nested Ternary operator
                hiddenWord = getRandomWord();
                currentWord = string(hiddenWord.length(), '_');
                break;
            } else {
                cout << "Invalid Input. Kindly Choose From The Above Options." << endl;
            }
        }

        cout << "You have " << attempt_Left << " attempts to guess the name." << endl;

        while (attempt_Left > 0) {
            displayGameInfo();
            char letter;
            cout << "Guess a letter: ";
            cin >> letter;

            if (isalpha(letter))          //isalpha() --> checks if  letter is alphabet or not.
            {
                letter = tolower(letter);       //tolower() --> convert an uppercase character to its lowercase.
                if (alreadyGuessed(letter)) 
                {
                    cout << "You've already guessed that letter."<<endl << endl;
                } 
                else 
                {
                    bool correctGuess = updateCurrentWord(letter);            //current word  --> _ _ _ _ 
                    if (correctGuess) {
                        cout <<"Correct guess!"<<endl<<endl;                    
                        if (currentWord == hiddenWord) {                     // hidden word  - RandomWord 
                            displayGameInfo();
                            cout<<"Congratulations! \nYou guessed the word: "<<hiddenWord<<endl<<endl;
                            return;
                        }
                    } else {
                        cout<<"Incorrect guess."<<endl<<endl;
                        attempt_Left--;              // post-decrement operator 
                        drawHangman(attempt_Left);
                    }
                }
            } 
            else 
            {
                cout << "Kindly Enter Valid Letter.\n" <<endl<<endl;
            }
        }

        if (attempt_Left == 0) {
            displayGameInfo();
            cout << "You've run out of attempts.\nGAME OVER\nThe word was: " << hiddenWord <<endl<<endl;
        }
    }
    	//Display hangman 
	void drawHangman(int attempt_Left) 
	{ 
		
		if (attempt_Left == 5) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
		else if (attempt_Left == 4) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " |	 |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
		else if (attempt_Left == 3) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " | \t/|" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
		else if (attempt_Left == 2) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " | \t/|\\" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
		else if (attempt_Left == 1) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " | \t/|\\" << endl; 
			cout << " | \t/" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
		else if (attempt_Left == 0) { 
			cout << " _____" << endl; 
			cout << " |	 |" << endl; 
			cout << " |	 O" << endl; 
			cout << " | \t/|\\" << endl; 
			cout << " | \t/ \\" << endl; 
			cout << " |" << endl; 
			cout << " |" << endl; 
		} 
	} 
};

// Main loop
int main() {
    string name;
    HangmanGame play;
    string choose;
    while(true){
        cout<<"Do you want to play Hangman Game( yes/else quit ) : ";
        cin>>choose;
        cout<<"Enter Player name : ";
            cin>>name;
        for(char &b: choose){      //Range base for loop
            b=tolower(b);
        }
        if(choose=="y"||choose=="yes"){
            cout<<endl<<name<<endl;
            play.play();
        }
        else
        {
            cout<<name<<" has QUIT the Game.";
            break;       
        }
    }
    return 0;
}
