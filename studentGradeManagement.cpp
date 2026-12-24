#include<iostream>
#include<string>
#include<vector>
using namespace std;

char Grade(int subMark){
    if(subMark >= 90){
        return 'A';
    }
    else if(subMark >= 80){
        return 'B';
    }
    else if(subMark >= 70){
        return 'C';
    }
    else if(subMark >= 60){
        return 'D';
    }
    else{
        return 'F';
    }
}

void studentGradeManagement(){
    int totalMark = 0;
    string name;
    cout<<"ENTER YOUR NAME : ";
    getline(cin,name);
    int s;   //Number of subjects
    cout<<"NUMBER OF SUBJECTS : ";
    cin>>s;
    cin.ignore();
    vector<string> subject(s);
    vector<int> mark(s);
    vector<char> grade(s);
    for(int i=0;i<s;i++){
        cout<<"SUBJECT'S NAME : ";
        getline(cin, subject[i]);
        cout<<"SUBJECT'S MARK : ";
        cin>>mark[i];
        cin.ignore();
        grade[i]=Grade(mark[i]);
        totalMark+=mark[i];
    }
    
    cout<<"\n======================================\n";
    cout<<"\n\t     REPORT CARD\n";
    cout<<"\n======================================";
    cout<<"\nSTUDENT NAME : "<<name;
    cout<<"\n\nSUBJECTS\t  MARKS\t\tGRADE"<<endl;
    cout<<"--------------------------------------"<<endl;

    for(int i=0;i<s;i++){
        cout << subject[i]
     << string(19 - subject[i].length(), ' ')
     << mark[i]
     << "\t\t" << grade[i] << endl;
    }
    cout<<endl;
    cout<<"--------------------------------------"<<endl;
    cout<<"TOTAL MARKS : "<<totalMark;
}
int main(){
    studentGradeManagement();
}