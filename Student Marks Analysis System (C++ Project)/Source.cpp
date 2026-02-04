#include <iostream>
using namespace std;
int main()
{
    const int StdID = 20;
    int  y, count=0, z=0;//count1=z
    double score[StdID], max = score[0];//min=score[0];
    float sum = 0.0, avg;
    cout << "Enter the score of the students, please." << endl << "Student ID\t" << "score" << endl;
    for (int x = 0;x < StdID;x++)
    {
        cout << "\t" << x + 1 << "\t";
        cin >> score[x];
        while (score[x] < 0 || score[x]>100)
        {
            cout << "\t\tThis score is not involved,please try again." << endl << "\t" << x + 1 << "\t";
            cin >> score[x];
        }
        sum += score[x];
    }
    avg = sum / StdID;
    cout << "\t\t\t\t\tRuslt" << endl << "\t\t\tThe average score of the students:" << avg << endl;
    for (y = 0;y < StdID;y++)
    {
        if (score[y] > max)
        {
            max = score[y];
        }
    }
    cout << "\t\t\tThe maximum score of the students:" << max << endl;
    for (y = 0;y < StdID;y++)
    {
        if (score[y] < max)//min=score[0];
        {
            max = score[y];//min=score[0];
        }
    }
    cout << "\t\t\tThe minimum score of the students:" << max << endl;//min=score[0];
    for (int x = 0;x < StdID;x++)
    {
        if (score[x] > avg)
        {
            count++;
        }
        else
        {
            z++;//count1=z
        }
    }//<<score[x]<<endl
    cout << "\t\t\tstudents achieved score greater than the average are:" << count << endl << "\t\t\tstudents achieved score less than the average are:" << z << endl;//count1=z
    cout << "\t\t\tstudents\tPercentage\tGrade" << endl;
    for (int i = 0;i < StdID - 1;i++)
    {
        for (int x = 0;x < StdID - 1;x++)
        {
            if (score[x] > score[x + 1])
            {
                int l = score[x];
                score[x] = score[x + 1];
                score[x + 1] = l;
            }
        }
    }
    for (int x = 0;x < StdID;x++)
    {
        cout << "\t\t\tStd " << x + 1 << ":";
        if (score[x] <= 60)
            cout << "\t\t" << score[x] << "\t\tF" << endl;
        else if (score[x] <= 62)
            cout << "\t\t" << score[x] << "\t\tD-" << endl;
        else if (score[x] <= 66)
            cout << "\t\t" << score[x] << "\t\tD" << endl;
        else if (score[x] <= 69)
            cout << "\t\t" << score[x] << "\t\tD+" << endl;
        else if (score[x] <= 72)
            cout << "\t\t" << score[x] << "\t\tC-" << endl;
        else if (score[x] <= 76)
            cout << "\t\t" << score[x] << "\t\tC" << endl;
        else if (score[x] <= 79)
            cout << "\t\t" << score[x] << "\t\tC+" << endl;
        else if (score[x] <= 82)
            cout << "\t\t" << score[x] << "\t\tB-" << endl;
        else if (score[x] <= 86)
            cout << "\t\t" << score[x] << "\t\tB" << endl;
        else if (score[x] <= 89)
            cout << "\t\t" << score[x] << "\t\tB+" << endl;
        else if (score[x] <= 92)
            cout << "\t\t" << score[x] << "\t\tA-" << endl;
        else if (score[x] <= 96)
            cout << "\t\t" << score[x] << "\t\tA" << endl;
        else if (score[x] <= 100)
            cout << "\t\t" << score[x] << "\t\tA+" << endl;
    }
    return 0;
}