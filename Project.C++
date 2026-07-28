#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <limits>
#include <cstdlib>
#include "include/CPP-UtilitiesLibrary.h"

using namespace std;

class clsScreen
{
public:
    static void Clear()
    {
        clsUtil::ResetMonitor();
    }

    static void Pause()
    {
        cout << "\nPress Enter to continue...";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();
    }

    static void PrintHeader(string Title)
    {
        Clear();
        cout << "====================================================\n";
        cout << clsUtil::Taps(1) << Title << "\n";
        cout << "====================================================\n\n";
    }

    static short ReadOption(short From, short To)
    {
        short Choice = 0;
        cout << "Choose an option [" << From << " - " << To << "]: ";
        while (!(cin >> Choice) || Choice < From || Choice > To)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Enter a number between " << From << " and " << To << ": ";
        }
        return Choice;
    }
};

class clsEncryptionModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Encryption & Decryption Module");

        string PlainText = clsUtil::ReadString("Enter text to encrypt:");
        short Key = (short)clsUtil::ReadIntNumber("Enter encryption key (e.g. 2):");

        string EncryptedCopy = clsUtil::ReturnEncryptText(PlainText, Key);
        cout << "\nReturnEncryptText Result: " << EncryptedCopy << "\n";

        string DecryptedCopy = clsUtil::ReturnDecryptText(EncryptedCopy, Key);
        cout << "ReturnDecryptText Result: " << DecryptedCopy << "\n";

        clsUtil::EncryptText(PlainText, Key);
        cout << "\nIn-Place EncryptText Result: " << PlainText << "\n";

        clsUtil::DecryptText(PlainText, Key);
        cout << "In-Place DecryptText Result: " << PlainText << "\n";

        clsScreen::Pause();
    }
};

class clsGeneratorsModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Random Generators & Text Helpers");

        clsUtil::Srand();

        cout << "Random Number (1 to 100): " << clsUtil::RandomNumber(1, 100) << "\n";
        cout << "Sequence Random Number (3 digits): " << clsUtil::GetSequenceRandomNumber(3, 1, 9) << "\n\n";

        cout << "--- List of Sequence Random Numbers ---\n";
        clsUtil::GetListOfSequenceRandomNumber(3, 4, 1, 9);

        cout << "\n--- Random Characters ---\n";
        cout << "Small Letter: " << clsUtil::GetRandomCharacter(clsUtil::enCharType::SamallLetter) << "\n";
        cout << "Capital Letter: " << clsUtil::GetRandomCharacter(clsUtil::enCharType::CapitalLetter) << "\n";
        cout << "Digit: " << clsUtil::GetRandomCharacter(clsUtil::enCharType::Digit) << "\n";
        cout << "Special Character: " << clsUtil::GetRandomCharacter(clsUtil::enCharType::SpecialCharacter) << "\n";
        cout << "Mixed Character: " << clsUtil::GetRandomCharacter(clsUtil::enCharType::MixChars) << "\n";

        cout << "\nGenerated Word: " << clsUtil::GenerateWord(clsUtil::enCharType::CapitalLetter, 8) << "\n";
        cout << "Generated Key: " << clsUtil::GenerateKey(clsUtil::enCharType::CapitalLetter) << "\n\n";

        cout << "--- Generated Keys Batch ---\n";
        clsUtil::GenerateKeys(3, clsUtil::enCharType::CapitalLetter);

        cout << "\nChar Repeated ('*' x 10): " << clsUtil::charToRepeat('*', 10, 1) << "\n";

        clsScreen::Pause();
    }
};

class clsInputHelpersModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Input Validation & Helper Functions");

        char UserChar = clsUtil::ReadChar();
        cout << "You entered char: " << UserChar << "\n\n";

        int IntVal = clsUtil::ReadIntNumber("Enter any integer:");
        cout << "ReadIntNumber: " << IntVal << "\n\n";

        int PosVal = clsUtil::ReadPositiveNumber("Enter a positive integer:");
        cout << "ReadPositiveNumber: " << PosVal << "\n\n";

        int SearchNum = clsUtil::ReadNumber();
        cout << "ReadNumber: " << SearchNum << "\n";

        clsScreen::Pause();
    }
};

class clsArrayOperationsModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Array Construction & Manipulation");

        clsUtil::Srand();

        int ArrInt1[100];
        int Len1 = 5;
        cout << "FillArrayWithRandomNumbers (int): ";
        clsUtil::PrintArray(ArrInt1, Len1, " ");

        int ArrInt2[100];
        int Len2 = 5;
        clsUtil::FillArrayWithRandomNumbers(ArrInt2, Len2, 10, 50);
        cout << "FillArrayWithRandomNumbers range (10-50): ";
        clsUtil::PrintArray(ArrInt2, Len2, " ");

        int Arr1ToN[100];
        int Len1ToN = 5;
        clsUtil::FillArrayWith1toN(Arr1ToN, Len1ToN);
        cout << "FillArrayWith1toN: ";
        clsUtil::PrintArray(Arr1ToN, Len1ToN, " ");

        double ArrDouble[100] = {1.5, 2.7, 3.9, 4.1, 5.3};
        cout << "PrintArray (double): ";
        clsUtil::PrintArray(ArrDouble, 5, " | ");

        float ArrFloat[100] = {10.1f, 20.2f, 30.3f};
        cout << "PrintArray (float): ";
        clsUtil::PrintArray(ArrFloat, 3, " - ");

        string ArrStr[100] = {"C++", "Java", "Python", "C#"};
        cout << "PrintArray (string): ";
        clsUtil::PrintArray(ArrStr, 4, ", ");
        clsUtil::PrintStringArray(ArrStr, 4);

        int ArrSeq[100];
        clsUtil::FillArrayWithRandomSequenceRandomNumber(ArrSeq, 4, 1, 9);
        cout << "FillArrayWithRandomSequenceRandomNumber: ";
        clsUtil::PrintArray(ArrSeq, 4, " ");

        string ArrKeys[100];
        clsUtil::FillArrayWithKeys(clsUtil::enCharType::CapitalLetter, ArrKeys, 3);
        cout << "FillArrayWithKeys:\n";
        clsUtil::PrintStringArray(ArrKeys, 3);

        string ArrWords[100];
        clsUtil::FillArrayWithRandomWords(clsUtil::enCharType::SamallLetter, ArrWords, 3);
        cout << "FillArrayWithRandomWords:\n";
        clsUtil::PrintStringArray(ArrWords, 3);

        cout << "--- Shuffling Operations ---\n";
        clsUtil::ShuffleArray(ArrInt1, Len1);
        cout << "Shuffled Int Array: ";
        clsUtil::PrintArray(ArrInt1, Len1, " ");

        clsUtil::ShuffleArray(ArrDouble, 5);
        cout << "Shuffled Double Array: ";
        clsUtil::PrintArray(ArrDouble, 5, " ");

        clsUtil::ShuffleArray(ArrFloat, 3);
        cout << "Shuffled Float Array: ";
        clsUtil::PrintArray(ArrFloat, 3, " ");

        clsUtil::ShuffleArray(ArrStr, 4);
        cout << "Shuffled String Array: ";
        clsUtil::PrintArray(ArrStr, 4, " ");

        cout << "\n--- Copy & Filter Operations ---\n";
        int Dest1[100];
        clsUtil::CopyArray(ArrInt1, Dest1, Len1);
        cout << "CopyArray: ";
        clsUtil::PrintArray(Dest1, Len1, " ");

        int DestRev[100];
        clsUtil::CopyArrayInReverseOrder(ArrInt1, DestRev, Len1);
        cout << "CopyArrayInReverseOrder: ";
        clsUtil::PrintArray(DestRev, Len1, " ");

        int DestPrime[100];
        int PrimeLen = 0;
        clsUtil::CopyOnlyPrimaryNumbers(ArrInt1, DestPrime, Len1, PrimeLen);

        int DestAddElement[100];
        int AddLen = 0;
        clsUtil::CopyArrayUsingAddArrayElement(ArrInt1, DestAddElement, Len1, AddLen);
        cout << "CopyArrayUsingAddArrayElement: ";
        clsUtil::PrintArray(DestAddElement, AddLen, " ");

        int DestOdd[100];
        int OddLen = 0;
        clsUtil::CopyOddNumbers(ArrInt1, DestOdd, Len1, OddLen);
        cout << "CopyOddNumbers: ";
        clsUtil::PrintArray(DestOdd, OddLen, " ");

        int DestPrimesAdd[100];
        int PrimesAddLen = 0;
        clsUtil::CopyPrimeNumbers(ArrInt1, DestPrimesAdd, Len1, PrimesAddLen);
        cout << "CopyPrimeNumbers: ";
        clsUtil::PrintArray(DestPrimesAdd, PrimesAddLen, " ");

        int SrcDup[100] = {5, 2, 5, 8, 2, 9, 8};
        int DestDistinct[100];
        int DistinctLen = 0;
        clsUtil::CopyDistinctNumbersToArray(SrcDup, DestDistinct, 7, DistinctLen);
        cout << "CopyDistinctNumbersToArray: ";
        clsUtil::PrintArray(DestDistinct, DistinctLen, " ");

        cout << "\n--- Array Sum & Swaps ---\n";
        int SumArr[100];
        clsUtil::SumOf2Arrays(ArrInt1, ArrInt2, SumArr, 5);
        cout << "SumOf2Arrays: ";
        clsUtil::PrintArray(SumArr, 5, " ");

        int A = 10, B = 20;
        clsUtil::Swap(A, B);
        cout << "Swap Ints: A=" << A << ", B=" << B << "\n";

        double DA = 1.1, DB = 2.2;
        clsUtil::Swap(DA, DB);
        cout << "Swap Doubles: DA=" << DA << ", DB=" << DB << "\n";

        float FA = 5.5f, FB = 9.9f;
        clsUtil::Swap(FA, FB);
        cout << "Swap Floats: FA=" << FA << ", FB=" << FB << "\n";

        string SA = "First", SB = "Second";
        clsUtil::Swap(SA, SB);
        cout << "Swap Strings: SA=" << SA << ", SB=" << SB << "\n";

        cout << "\n--- Searching & Element Addition ---\n";
        int Target = ArrInt1[0];
        cout << "Position of " << Target << ": " << clsUtil::FindNumberPositionInArray(Target, ArrInt1, Len1) << "\n";
        cout << "Is " << Target << " in array: " << (clsUtil::IsNumberInArray(Target, ArrInt1, Len1) ? "Yes" : "No") << "\n";

        int InteractiveArr[100];
        int InteractiveLen = 0;
        clsUtil::InputUserNumbersInArray(InteractiveArr, InteractiveLen);
        cout << "User Entered Array: ";
        clsUtil::PrintArray(InteractiveArr, InteractiveLen, " ");

        clsScreen::Pause();
    }
};

class clsArrayStatsModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Array Statistics & Analytics");

        int SampleData[100] = {12, -5, 7, 12, 0, -9, 8, 12, 15, 3};
        int Len = 10;

        cout << "Dataset: ";
        clsUtil::PrintArray(SampleData, Len, " ");

        cout << "\nTimes 12 Repeated: " << clsUtil::TimesRepeated(12, SampleData, Len) << "\n";
        cout << "Max Number: " << clsUtil::MaxNumberInArray(SampleData, Len) << "\n";
        cout << "Min Number: " << clsUtil::MinNumberInArray(SampleData, Len) << "\n";
        cout << "Sum of Array: " << clsUtil::SumArray(SampleData, Len) << "\n";
        cout << "Average of Array: " << clsUtil::ArrayAverage(SampleData, Len) << "\n";

        cout << "\nOdd Count: " << clsUtil::OddCount(SampleData, Len) << "\n";
        cout << "Even Count: " << clsUtil::EvenCount(SampleData, Len) << "\n";
        cout << "Positive Count: " << clsUtil::PositiveCount(SampleData, Len) << "\n";
        cout << "Negative Count: " << clsUtil::NegativeCount(SampleData, Len) << "\n";

        int PalindromeArr[5] = {1, 2, 3, 2, 1};
        cout << "\nIs Palindrome Array [1 2 3 2 1]: " << (clsUtil::IsPalindromeArray(PalindromeArr, 5) ? "Yes" : "No") << "\n";
        cout << "Is Palindrome Dataset: " << (clsUtil::IsPalindromeArray(SampleData, Len) ? "Yes" : "No") << "\n";

        clsScreen::Pause();
    }
};

class clsMathModule
{
public:
    static void Show()
    {
        clsScreen::PrintHeader("Advanced Math & Numbers Module");

        int PrimeTest = 17;
        cout << "CheckPrime (" << PrimeTest << "): " << (clsUtil::CheckPrime(PrimeTest) == clsUtil::enPrimNotPrime::Prime ? "Prime" : "Not Prime") << "\n";

        float FloatNum = -12.67f;
        cout << "\nOriginal Float: " << FloatNum << "\n";
        cout << "MyABS: " << clsUtil::MyABS(FloatNum) << "\n";
        cout << "GetFractionPart: " << clsUtil::GetFractionPart(FloatNum) << "\n";
        cout << "MyRound: " << clsUtil::MyRound(FloatNum) << "\n";
        cout << "MyFloor: " << clsUtil::MyFloor(FloatNum) << "\n";
        cout << "MyCeil: " << clsUtil::MyCeil(FloatNum) << "\n";

        float SqrtTest = 64.0f;
        cout << "MySqrt (" << SqrtTest << "): " << clsUtil::MySqrt(SqrtTest) << "\n";

        clsScreen::Pause();
    }
};

class clsMainSystem
{
private:
    static void ShowMenu()
    {
        clsScreen::PrintHeader("C++ Enterprise Utilities Suite");
        cout << "[1] Encryption & Decryption Module\n";
        cout << "[2] Random Generators & Text Helpers\n";
        cout << "[3] Input Validation & Helper Functions\n";
        cout << "[4] Array Construction & Manipulation\n";
        cout << "[5] Array Statistics & Analytics\n";
        cout << "[6] Advanced Math & Numbers Module\n";
        cout << "[7] Exit System\n";
        cout << "====================================================\n";
    }

    static void PerformOption(short Option)
    {
        switch (Option)
        {
        case 1:
            clsEncryptionModule::Show();
            break;
        case 2:
            clsGeneratorsModule::Show();
            break;
        case 3:
            clsInputHelpersModule::Show();
            break;
        case 4:
            clsArrayOperationsModule::Show();
            break;
        case 5:
            clsArrayStatsModule::Show();
            break;
        case 6:
            clsMathModule::Show();
            break;
        case 7:
            clsScreen::Clear();
            cout << "System shutting down successfully.\n";
            break;
        }
    }

public:
    static void Run()
    {
        short Option = 0;
        do
        {
            ShowMenu();
            Option = clsScreen::ReadOption(1, 7);
            PerformOption(Option);
        } while (Option != 7);
    }
};

int main()
{
    clsMainSystem::Run();
    return 0;
}