#include <iostream>
#include <string>


void printSystemAgnosticClearScreen()
{
#ifdef _WIN32
	std::system("cls");

#else //linux or mac
	std::system("clear");
#endif
}

//_DEBUG

int main()
{


	int failCounter{};
	int correctCounter{};
	std::string wordToGuess;
	char playerGuess{};
	bool gameOngoing = true;
	int guessPosition{};
	std::string guessedWord{};
	
	std::cout << "Welcome to a simplified version of hangman. \n\nPlease enter the word you would like someone to attempt to guess\n";
	std::getline(std::cin, wordToGuess);
	//std::cout << "\033[2J\0331";
	printSystemAgnosticClearScreen(); 
	std::cout << "Now its time for the guesser to guess\n\n";
	for (int i = 0; i < wordToGuess.length(); ++i)
	{
		std::cout << "__ ";
		guessedWord.append("_");
	}
	std::cout << "\n\nPlease guess a letter\n";

	while (gameOngoing)
	{
		std::cin >> playerGuess;
		std::cin.ignore();
		guessPosition = wordToGuess.find(playerGuess) + 1;
		if (guessPosition == 0)
		{
			std::cout << "That letter is not in the word your trying to find\n";
			failCounter++;
			std::cout << "You have " << 6 - failCounter << " incorrect guesses remaining\n";
			if (failCounter == 6)
			{
				std::cout << "Too many incorrect guesses, YOU LOSE!!\n";
				gameOngoing = false;
			}
		}
		else
		{
			
			for (int i = 0; i < wordToGuess.length(); ++i)
			{
				if (wordToGuess[i] == playerGuess)
				{
					guessedWord[i] = playerGuess;
					
					correctCounter++;
				}
				
			}
		}
		std::cout << guessedWord << "\n";
		if (correctCounter == wordToGuess.length())
		{
			std::cout << "You found the Word!!! YOU WIN!!!\n";
			gameOngoing = false;
		}
		else
		{
			std::cout << "Guess another letter :)\n";
		}
	}
}