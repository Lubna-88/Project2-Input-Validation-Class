#pragma once
#include <iostream>
#include <vector>
using namespace std;
class clsString
{
private:
	string _Value;
public:
	clsString() {
		_Value = " ";

	}
	clsString(string Value) {
		_Value = Value;
	}

	void SetValue(string Value) {
		_Value = Value;
	}
	string GetValue() {
		return _Value;
	}

	__declspec(property(get = GetValue, put = SetValue))string Value;

	//String Length

	static short Length(string S1) {
		return S1.length();
	}
	short Length() {
		return Length(_Value);
	}

	//Count Words
	static short CountEachWord(string S1) {
		short count = 0;
		string delim = " ";
		cout << "\n\nThe number words in your string:";
		short pos = 0;
		string sWord;

		while ((pos = S1.find(delim)) != std::string::npos) {

			sWord = S1.substr(0, pos);
			if (sWord != "") {
				count++;
			}
			S1.erase(0, pos + delim.length());
		}
		if (S1 != " ") {
			count++;
		}
		return count;
	}
	short CountEachWord() {
		return CountEachWord(_Value);
	}

	// Upper String
	static string ToUpperLetter(string S1) {

		for (int i = 0;i < S1.length();i++) {
			S1[i] = toupper(S1[i]);
		}
		return S1;
	}
	void ToUpperLetter() {
		_Value = ToUpperLetter(_Value);
	}
	//Lower String
	static string ToLowerLetter(string S1) {

		for (int i = 0;i < S1.length();i++) {
			S1[i] = tolower(S1[i]);
		}
		return S1;
	}
	void ToLowerLetter() {
		_Value = ToLowerLetter(_Value);
	}
	//Invert Letters

	static char InvertLetterCase(char Ch1) {
		return isupper(Ch1) ? tolower(Ch1) : toupper(Ch1);
	}
	static string InvertAllLetterCase(string S1) {
		for (int i = 0;i < S1.length();i++) {
			S1[i] = InvertLetterCase(S1[i]);
		}
		return S1;
	}
	void InvertAllLetterCase() {
		_Value = InvertAllLetterCase(_Value);
	}

	enum enWhatToCount { SmallLetter = 0, CapitalLetter = 1, All = 2 };

	static short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All) {
		short Counter = 0;

		if (WhatToCount == enWhatToCount::All) {
			return S1.length();
		}
		for (int i = 0;i < S1.length();i++) {
			if (WhatToCount == enWhatToCount::CapitalLetter && isupper(S1[i])) {
				Counter++;
			}
			if (WhatToCount == enWhatToCount::SmallLetter && islower(S1[i])) {
				Counter++;
			}
		}
		return Counter;

	}
	//Count Capital Letter
	static short CountCapitalLetter(string S1) {

		int Counter = 0;
		for (int i = 0;i < S1.length();i++) {
			if (isupper(S1[i])) {
				Counter++;
			}
		}
		return Counter;
	}
	int CountCapitalLetter() {
		return CountCapitalLetter(_Value);
	}
	//Count Small Letter
	static short CountSmallLetter(string S1) {

		int Counter = 0;
		for (int i = 0;i < S1.length();i++) {
			if (islower(S1[i])) {
				Counter++;
			}
		}
		return Counter;
	}
	int CountSmallLetter() {
		return CountSmallLetter(_Value);
	}
	//Count Specific Letter
	short CountSpecificLetter(string S1, char Ch1, bool MatchCase = true) {
		short Counter = 0;
		for (int i = 0;i < S1.length();i++) {
			if (MatchCase) {
				if (S1[i] == Ch1) {
					Counter++;
				}
			}
			else
				if (tolower(S1[i]) == tolower(Ch1)) {
					Counter++;
				}
		}
		return Counter;

	}
	short CountSpecificLetter(char Letter, bool MatchCase = true) {
		return CountSpecificLetter(_Value, Letter, MatchCase);
	}

	//Count Vowels
	static bool IsVowel(char Ch1) {

		Ch1 = tolower(Ch1);
		return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u'));

	}
	static short CountVowel(string S1) {
		short Count = 0;
		for (short i = 0; i < S1.length();i++) {
			if (IsVowel(S1[i])) {
				Count++;
			}
		}
		return Count;
	}
	short CountVowel() {
		return CountVowel(_Value);
	}

	//Split
	static vector<string> Split(string S1, string Delim) {
		vector<string>vString;
		short pos = 0;
		string sWord;
		while ((pos = S1.find(Delim)) != std::string::npos) {

			sWord = S1.substr(0, pos); // store the word
			if (sWord != " ") {
				vString.push_back(sWord);
			}
			S1.erase(0, pos + Delim.length());
		}
		if (S1 != " ") {
			vString.push_back(S1);
		}
		return vString;
	}

	vector<string> Split(string Delim) {
		return Split(_Value, Delim);
	}

	//Trim Left
	static string TrimLeft(string S1) {


		for (short i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ') {
				return S1.substr(i, S1.length() - i);

			}

		}
		return "";

	}
	void TrimLeft() {
		_Value = TrimLeft(_Value);
	}
	//Trim Right
	static string TrimRight(string S1) {
		for (int i = S1.length() - 1; i >= 0;i--) {
			if (S1[i] != ' ') {
				return S1.substr(0, i + 1);
			}
		}
		return "";
	}
	void TrimRight() {
		_Value = TrimRight(_Value);
	}

	//Trim
	static string Trim(string S1) {
		return (TrimLeft(TrimRight(S1)));
	}
	void Trim() {
		_Value = Trim(_Value);
	}

	//Join String

	static string JoinString(vector<string> vString, string Delim) {
		string S1;
		for (string& s : vString) {
			S1 = S1 + s + Delim;
		}
		return S1.substr(0, S1.length() - Delim.length());
	}
	//Join String Overloading
	static string JoinString(string arr[], int length, string Delim) {
		string S1 = "";
		for (int i = 0;i < length;i++) {
			S1 = S1 + arr[i] + Delim;
		}
		return S1.substr(0, S1.length() - Delim.length());
	}
	//Revers Word In a String
	string ReversString(string S1) {

		vector<string>vString;
		string S2 = "";
		vString = Split(S1, " ");
		vector<string>::iterator iter = vString.end();

		while (iter != vString.begin()) {
			--iter;
			S2 += *iter + "  ";
			S2 = S2.substr(0, S2.length() - 1);
		}
		return S2;
	}
	void ReverseString() {
		_Value = ReversString(_Value);
	}


	static string ReplaceWord(string S1, string StringToReplace, string sRepalceTo, bool MatchCase = true)
	{

		vector<string> vString = Split(S1, " ");

		for (string& s : vString)
		{

			if (MatchCase)
			{
				if (s == StringToReplace)
				{
					s = sRepalceTo;
				}

			}
			else
			{
				if (ToLowerLetter(s) == ToLowerLetter(StringToReplace))
				{
					s = sRepalceTo;
				}

			}

		}

		return JoinString(vString, " ");
	}

	string ReplaceWord(string StringToReplace, string sRepalceTo)
	{
		return ReplaceWord(_Value, StringToReplace, sRepalceTo);
	}


	static string RemovePuctuation(string S1) {

		string S2 = "";
		for (short i = 0;i < S1.length();i++) {
			if (!ispunct(S1[i])) {
				S2 += S1[i];
			}
		}
		return S2;
	}
	int main()
	{
		string S1 = "Welcome To Jordan , Jordan is a nice Country ; its amazing\n";

		cout << "\nOriginal String:\n";
		cout << S1 << endl;


		cout << "\nPunctuation Removed:\n" << RemovePuctuation(S1) << endl;

		return 0;
	}

	string RemovePuctuation() {
		return RemovePuctuation(_Value);
	}
};



