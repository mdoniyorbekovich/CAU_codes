#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> questions = {
        "1. What is the primary gas responsible for global warming?\n1) Oxygen\n2) Carbon Dioxide\n3) Nitrogen\n4) Hydrogen\n",
        "2. Which organization shared the 2007 Nobel Peace Prize with Al Gore?\n1) NASA\n2) WHO\n3) IPCC\n4) UNESCO\n",
        "3. What do skeptics often argue is a major natural cause of climate change?\n1) Fossil fuels\n2) Solar activity\n3) Deforestation\n4) Industrial waste\n",
        "4. Which sector contributes the most to global greenhouse gas emissions?\n1) Transportation\n2) Agriculture\n3) Industry\n4) Electricity and heat production\n",
        "5. What is one major predicted effect of global warming?\n1) Lower sea levels\n2) More frequent extreme weather\n3) Decrease in global temperature\n4) Increased snowfall worldwide\n"};

    vector<int> answers = {2, 3, 2, 4, 2};

    int score = 0;
    int userAnswer;

    for (int i = 0; i < 5; i++)
    {
        cout << questions[i];
        cin >> userAnswer;
        if (userAnswer == answers[i])
            score++;
        cout << "\n";
    }

    cout << "Correct Answers: " << score << "\n";

    if (score == 5)
        cout << "Excellent\n";
    else if (score == 4)
        cout << "Very good\n";
    else
    {
        cout << "Time to brush up on your knowledge of global warming\n";
        cout << "Websites:\n";
        cout << "https://climate.nasa.gov\n";
        cout << "https://www.ipcc.ch\n";
        cout << "https://www.noaa.gov\n";
        cout << "https://www.britannica.com\n";
    }

    return 0;
}
