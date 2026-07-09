#include<iostream>
#include<string>
#include<fstream>

using namespace std;

void registeruser();
void loginuser();


int main()
{
    int choice;
    while(true)
        {       
    cout<<"---------------------------------------"<<endl;
    cout<<"REGISTRATION FORM"<<endl;
    cout<<"---------------------------------------"<<endl;
    cout<<"1-Registration"<<endl;
    cout<<"2-login"<<endl;
    cout<<"3-exit"<<endl;
    cout<<"enter your choice"<<endl;
    cin>>choice;
    switch(choice)
    {
        case 1:
        registeruser();
         break;
        case 2:
        loginuser();
        break;
        case 3:
        cout<<"thankyou"<<endl;
        return 0;
        default:
        cout<<"invalid input"<<endl;
    }}

}
void registeruser()
{
    string username,password;
    string storeusername,storepassword;
    cout<<"-----registration-------"<<endl;
    cout<<"enter username: "<<endl;
    cin>>username;
    ifstream read("user.txt");
    while(read>>storeusername>>storepassword)
    {
        if(storeusername==username)
        {
            cout<<"This username already exist! try another username"<<endl;
            read.close();
            return;
        }
    }
    
    read.close();
    cout<<"enter password: ";
    cin>>password;
    ofstream write("user.txt",ios::app);
    write<<username<<" "<<password<<endl;
    write.close();
    cout<<"registration successful"<<endl;


}   
void loginuser()
{
    cout<<"---login----"<<endl;
    string username,password;
    string storeusername,storepassword;
    bool found=false;
    cout<<"enter username: ";
    cin>>username;
    cout<<"enter password: ";
    cin>>password;
    ifstream read("user.txt");
    while(read>>storeusername>>storepassword)
    {
        if(storeusername==username&&storepassword==password)
        {
            found=true;
            break;
        }
    }
    read.close();
    if(found)
    {
        cout<<"---login succesfully!-----"<<"welcome "<<username!<<endl;
    }
    else{
        cout<<"invalid username or password"<<endl;
    }
}    
        
    
