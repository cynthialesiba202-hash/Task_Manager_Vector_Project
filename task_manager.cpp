//project to add, remove and view all tasks.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    vector<string>Tasks;
    int choice;
    string taskName;

    Tasks.push_back("Cooking");
     Tasks.push_back("Cleaning");
      Tasks.push_back("Driving");
       Tasks.push_back("Bathing");
        Tasks.push_back("Dancing");

    do
    {
        cout<<"\n ==Tasklist==\n";
        cout<<"1. Add task \n";
        cout<<"2. Remove task \n";
        cout<<"3. View tasks \n";
        cout<<"4. Exit \n";
        cin>>choice;

        if(choice==1)
        {
            cout<<" Enter a task: ";
            cin>>taskName;
            Tasks.push_back(taskName);
            cout<<taskName<<" Task added successfully ! \n";
        }
        else if(choice==2)
        {
            cout<<"Enter a task: ";
            cin>>taskName;

            bool found= false;
            for (int i=0; i<Tasks.size(); i++)
            {
                if(Tasks[i]==taskName)
                {
                    Tasks.erase(Tasks.begin() + i);
                    cout<<taskName<< "Succesfully removed task! \n";
                    found=true;
                    break;
                }
            }
        }
        else if(choice==3)
        {
            cout<<" The list of tasks are : \n";
            if (Tasks.empty())
            {
                cout<<" The task doesn't exist ! \n";
            }
            else
            {
                for (int i=0; i<Tasks.size(); i++)
                    cout<<i + 1<<" . "<<Tasks[i]<< endl;
            }
        }
    }
    while (choice !=4);
    
        cout<<" Thanks for using Task Manager ! \n";
        return 0;
    
}

