#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    vector<string> tasks;
    int choice;
    string task;
    int tasknumber;
    
    string phrase = "TO DO LIST";
    string command = "espeak \"" + phrase + "\"";
    const char *charCommand = command.c_str();
    system(charCommand);
    
    do
    {
        cout<<"TO DO LIST"<<endl;
        cout<<"1. Add Task"<<endl;
        cout<<"2. View Task"<<endl;
        cout<<"3. Mark Task as done"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            cout<<"Enter task: ";
            cin>>task;
            tasks.push_back(task);
            cout<<"Task Added"<<endl;
            break;
        case 2:
            cout<<"Your Task:\n";
            for(int i=0;i<tasks.size();i++)
            {
                cout<<i+1<<"."<<tasks[i]<<endl;
            }
            break;
        case 3:
            cout<<"Enter task as done: ";
            cin>>tasknumber;
            if(tasknumber>0 && tasknumber<=tasks.size())
            {
                tasks.erase(tasks.begin() + tasknumber-1);
                cout<<"Task Completed"<<endl;
            }
            else
            {
                cout<<"Invalid task number"<<endl;
            }
            break;
        case 4:
            cout<<"Exiting to do list! Goodbye"<<endl;
            break;
        default:
            cout<<"Invalid Choice! Please Try Again";
            break;
        }
    } while (choice<=4);
    return 0;   
}