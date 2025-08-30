#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

const string FileName = "client.txt";
void showTransactionsScreen();
void showMainMenu();
struct Client {
    string name;
    string accountNumber;
    string phone;
    string pinCode;
    double accountBalence;
    bool markedClientForDelete = false;
};
string convertFirstLetterToUpperCase(string sentence) {
    bool isFirstLetter = true;
    for (int i = 0; i < sentence.length(); i++) {
        if (sentence[i] != ' ' && isFirstLetter) {
            sentence[i] = toupper(sentence[i]);
        }
        isFirstLetter = (sentence[i] == ' ' ? true : false);
    }
    return sentence;
}
string converFirstLetterToLowerCAse(string sentence) {
    bool isFirstLetter = true;
    for (int i = 0; i < sentence.length(); i++) {
        if (sentence[i] != ' ' && isFirstLetter) {
            sentence[i] = tolower(sentence[i]);
        }
        isFirstLetter = (sentence[i] == ' ' ? true : false);
    }
    return sentence;
}
string toUpper(string s1) {
    short i = 0;
    for (i; i < s1.length(); i++) {
        if (s1[i] != ' ') {
            s1[i] = toupper(s1[i]);
        }
    }
    return s1;
}
string toLower(string s1) {

    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] != ' ') {
            s1[i] = tolower(s1[i]);
        }
    }
    return s1;
}
string invertString(string s1) {
    for (int i = 0; i < s1.length(); i++) {
        if (isupper(s1[i])) {
            s1[i] = tolower(s1[i]);
        }
        else s1[i] = toupper(s1[i]);
    }
    return s1;
}
char invertChar(char c) {
    return  isupper(c) ? tolower(c) : toupper(c);
}
int nbrOfCapitalLetter(string s) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isupper(s[i])) {
            count++;
        }
    }
    return count;
}
int nbrOfSmallLetter(string s) {

    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (islower(s[i])) {
            count++;
        }
    }
    return count;

}
enum enwhatToCount { capitalLetter = 0, smallLetter = 1, All = 2 };
int countLetters(string s, enwhatToCount whatToCount) {

    int counter = 0;
    if (whatToCount == enwhatToCount::capitalLetter) {
        for (int i = 0; i < s.length(); i++) {
            if (isupper(s[i])) {
                counter++;
            }
        }
    }
    if (whatToCount == enwhatToCount::smallLetter) {
        for (int i = 0; i < s.length(); i++) {
            if (islower(s[i])) {
                counter++;
            }
        }
    }
    if (whatToCount == enwhatToCount::All) {
        return countLetters(s, smallLetter) + countLetters(s, capitalLetter);
    }
    return counter;
}
int countnbrOfLetter(string s, char c) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == c) {
            count++;
        }
    }
    return count;
}
int countnbrOfLetterUpOrLw(string s, char c)
{
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == c) {
            count++;
        }
        else if (tolower(s[i]) == tolower(c)) {
            count++;
        }
    }
    return count;
}
bool isVowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'u' || c == 'o');
}
int nbrOfVowels(string s) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isVowel(s[i])) {
            counter++;
        }
    }
    return counter;
}
void printVowels(string s) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isVowel(s[i])) {
            cout << s[i] << " ";
        }
    }

}
void printEachWordInString(string s) {
    short pos = 0;
    string sword;
    string delim = " ";
    while ((pos = s.find(delim)) != std::string::npos) {//when find() its fail it return npos 
        sword = s.substr(0, pos);
        if (sword != "") {
            cout << sword << endl;
        }
        s.erase(0, pos + delim.length());
        //amine boukeltoum 
    }
    if (s != "") {
        cout << s << endl;
    }
}
int numberOfWordsInString(string s) {
    int pos = 0;
    int count = 0;
    string delim = " ";
    string sword;
    while ((pos = s.find(delim)) != std::string::npos) {
        sword = s.substr(0, pos);
        if (sword != "") {
            count++;
        }
        s.erase(0, pos + delim.length());
    }
    if (s != "") {
        count++;
    }
    return count;
}
vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord;
    // define a string variable  // use find() function to get the position of the delimiters 
    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        // store the word  
        if (sWord != "")
        {
            vString.push_back(sWord);
        } S1.erase(0, pos + Delim.length());
        /* erase() until positon and move to next word. */
    } if (S1 != "") {
        vString.push_back(S1); // it adds last word of the string.  
    } return vString;
}
string trimLeft(string s) {
    for (short i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            return s.substr(i, s.length() - i);
        }
    }
    return " ";
}
string trimRight(string s) {
    for (short i = s.length(); i >= 0; i--) {
        if (s[i] != ' ') {
            return s.substr(0, i + 1);//amine boukeltoum 
        }
    }
    return " ";
}
string trim(string s) {
    return trimLeft(trimRight(s));
}
string joinString(vector<string> vect, string delim) {
    string s;
    for (short i = 0; i < vect.size(); i++) {
        s += vect[i] + delim;
    }
    return  s.substr(0, s.length() - delim.length());
}
string joinString(string arry[], short size, string delim) {
    string s = "";
    for (short i = 0; i < size; i++) { //{amine , boukeltoum,ahmed}
        s += arry[i] + delim;
    }
    return s.substr(0, s.length() - delim.length());
}
string reverseStrings(string s1) {

    string s = "";//amine boukeltoum learn cpp
    vector <string> vect = SplitString(s1, " ");
    vector <string>::iterator it = vect.end();
    while (it != vect.begin()) {
        it--;
        s += *(it)+" ";
    }
    return s;
}
string replaceString(string s1, string replace, string replaceto) {
    string s3 = "";
    short pos = s1.find(replace);
    while (pos != std::string::npos) {
        s1 = s1.replace(pos, replace.length(), replaceto);
        pos = s1.find(replace);
    }

    return s1;
    //hello world ,boukeltoum amine world
}
string replaceStrings(string original, string replaced, string replaceWith, bool matchCase = true) {
    vector <string> vect = SplitString(original, " ");//amine boukeltoum learn programming 


    for (string& s : vect) {
        if (matchCase) {
            if (s == replaced) {
                s = replaceWith;
            }

        }
        else {
            //amine mohamed

            if (toLower(s) == toLower(replaced)) {

                s = replaceWith;
            }

        }
    }
    return joinString(vect, " ");
}
string removePuncuations(string s) {
    string s2;
    for (int i = 0; i < s.length(); i++) {
        if (!ispunct(s[i])) {
            s2 += s[i];
        }
    }
    return s2;
}
//make the client struct one line stirng with default separator(convert record to line)
string oneLineName(Client c, string separator = "//##//") {
    string  clientRecord;
    clientRecord += c.accountNumber + separator;
    clientRecord += c.name + separator;
    clientRecord += c.phone + separator;
    clientRecord += c.pinCode + separator;
    clientRecord += to_string(c.accountBalence);
    return clientRecord;
}
//convert from one line string to client struct;
Client convertFromStringToStruct(string s, string separator = "//##//") {
    Client c;
    vector <string>vect = SplitString(s, separator);
    c.accountNumber = vect[0];
    c.name = vect[1];
    c.phone = vect[2];
    c.pinCode = vect[3];
    c.accountBalence = stod(vect[4]);
    return c;
}
//add a client to file
void addOneLineToFile(string FileName, string value) {
    fstream myFile;
    myFile.open(FileName, ios::out | ios::app);
    if (myFile.is_open()) {
        myFile << value<<endl;
        myFile.close();
    }
    else { cout << "error" << endl; }
}
//read char from user
char readChar() {
    char c;
    cout << "enter a char: " << endl;
    cin >> c;
    return c;
}
//read string from user
string readString() {
    string s1;
    cout << "enter a string " << endl;
    getline(cin, s1);
    return s1;
}
//read client struct from user
Client readNewClient() {
    Client client;
    cout << endl;
    cout << "enter account number? " << endl;
    getline(cin >> ws, client.accountNumber);
    cout << "enter name? " << endl;
    getline(cin, client.name);
    cout << "enter phone? " << endl;
    getline(cin, client.phone);
    cout << "enter pin code? " << endl;
    getline(cin, client.pinCode);
    cout << "enter account balence? " << endl;
    cin >> client.accountBalence;
    return client;
}
//add one client to file
void addNewClient() {
    Client client;
    client = readNewClient();
    addOneLineToFile(FileName, oneLineName(client));
}
//add more than one file ot struct
void addClients() {
    char addC = 'y';
    do {
        system("cls");
        cout << "add a new client" << endl;
        addNewClient();
        cout << "the client  adding is succesfuly, you want to add a client? (y/N) " << endl;
        cin >> addC;
    } while (toupper(addC) == 'Y');

}
//read clients from file and put it in vector (client type)
vector <Client>  addClientToVector(string FileName) {
    vector <Client> vect;
    fstream file;
    file.open(FileName, ios::in);
    if (file.is_open()) {
        string line;
        Client client;
        while (getline(file, line)) {
           client= convertFromStringToStruct(line);
           vect.push_back(client);
        }
        file.close();
    }
    return vect;
}
//print values of client with special maner
void printStructValues(Client client) {
    cout << "| " << setw(15) << left << client.accountNumber;
    cout << "| " << setw(10) << left << client.pinCode;
    cout << "| " << setw(40) << left << client.name;
    cout << "| " << setw(12) << left << client.phone;
    cout << "| " << setw(12) << left << client.accountBalence;

}
//display clients informations
void displayClientInfo() {
    vector<Client> vect = addClientToVector(FileName);
    Client client;
    cout << "\n\t\t\t\t\tClient List (" << vect.size() << ") Client(s).";
    cout << "\n________________________________________________________________________________________________" << endl;
    //cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n________________________________________________________________________________________________";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    for (Client client : vect) {
        printStructValues(client);
        cout << endl;
    }
    cout << "\n________________________________________________________________________________________________"<<endl;
}
//check if account is exist from account number
bool isExistAccount(string accountNumberTest, Client& client) {
    vector<Client>  vect = addClientToVector(FileName);

    for (Client c : vect) {
        if (c.accountNumber == accountNumberTest) {
            
            client = c;
            return true;
        }
    }
    return false;
}
//print information account 
void printAccountCArd(Client client) {
            cout << "acount number " << client.accountNumber << endl;
            cout << "name : " << client.name<<endl;
            cout << "phone :" << client.phone<<endl;
            cout <<"pine codel: " << client.pinCode << endl;
            cout << "account Balence: " << client.accountBalence;
    }
//read account number from user
string readAccountNumber() {
    string accountNumber="";
    cout << "enter an account number?" << endl;
    cin >> accountNumber;
    return accountNumber;
}
//choose client from their acount number and give it to (client) 
bool FindClientByAccountNumber(string AccountNumber, vector<Client> vClients, Client& client)
{
    for (Client C : vClients)
    {
        if (C.accountNumber == AccountNumber)
        {
             client=C;
            return true;
        }
    }
    return false;
}
bool MarkClientForDeleteByAccountNumber(string accountNbr, vector<Client>&vect) {
    for (Client &c : vect) {
        if (c.accountNumber == accountNbr) {
            c.markedClientForDelete = true;
            return true;
        }
    }
         return false;
}
//rewrite all client without the client we need to delete it.
vector<Client> SaveCleintsDataToFile(string FileName, vector<Client> vect) {
    string s;
    fstream file;
    file.open(FileName, ios::out);
    if (file.is_open()) {       
    for (Client c : vect) {
        if (c.markedClientForDelete == false) {
            //accept only client have false in markedClientForDelete struct member.
            s=oneLineName(c);
            file << s<<endl;
        }
    }
    file.close();
    }
    return vect;
}
//this function is declared  as bool (for best practise).
void deleteClient(vector<Client> &vect,string accountNumber) {
    bool b = false;
    char del = 'n';
    vect = addClientToVector(FileName);
    
     for (Client &client : vect) {
             
         if (isExistAccount(accountNumber,client)) {
             b = true;
             printAccountCArd(client);
             cout << "\nyou want to delete this account (y/n)" ;
             cin >> del;
             if (del == 'y' || del == 'Y') {
                 client.markedClientForDelete = true;
                 MarkClientForDeleteByAccountNumber(accountNumber, vect);
                 vect=SaveCleintsDataToFile(FileName, vect);
                 vect = addClientToVector(FileName);
                 cout << "dleted succefully"<<endl;
             }
             break;
         }
     }
     if (b==false) { cout << "client not found"<<endl; }


    
    }
//to write the new information of the client with the same account number
Client ChangeClientRecord(string accountNumber) {
    Client client;
    client.accountNumber = accountNumber;
    cout << "\n\nEnter PinCode? ";
    getline(cin >> ws, client.pinCode);
    cout << "Enter Name? ";
    getline(cin, client.name);
    cout << "Enter Phone? ";
    getline(cin, client.phone);
    cout << "Enter AccountBalance? ";
    cin >> client.accountBalence;
    return client;
}
//update the client info
bool updateClientInfo(string accountNbr, vector<Client> &vect) {
    char answer = 'n';
    Client client;
    if (FindClientByAccountNumber(accountNbr, vect, client)) {
        printAccountCArd(client);
        cout << "\n do you want to update client " << accountNbr <<
            " information (y/n)" << endl;
        cin >> answer;
        if (answer == 'y' || answer == 'Y') {
            for (Client& c : vect) {
                if (c.accountNumber == accountNbr) {
                    c = ChangeClientRecord(accountNbr);
                    break;
                }
            }
            vect = SaveCleintsDataToFile(FileName, vect);
            cout << "client updated succefully" << endl;
            return true;
        }
    
        }else {
                cout << "account not found" << endl;
            return false;
           
            
        }

    

}

void showClientScreen() {
    cout << "==============================\n";
    cout << "         client Screen        \n";
    cout << "==============================" << endl;
    displayClientInfo();

}
void showAddClientsScreen() {
    cout << "==============================\n";
    cout << "       add client screen      \n";
    cout << "==============================" << endl;
    addClients();
}
void showDeleteClientsScreen() {
    cout << "==============================\n";
    cout << "     delete client screen     \n";
    cout << "==============================" << endl;
    vector <Client> vect = addClientToVector(FileName);
    deleteClient(vect, readAccountNumber());
}
void showUpdateClientScreen() {
    cout << "==============================\n";
    cout << "     update client screen     \n";
    cout << "==============================" << endl;
    vector <Client> vect = addClientToVector(FileName);
    updateClientInfo(readAccountNumber(), vect);
}
void showFindClientScreen() {
    cout << "==============================\n";
    cout << "\tfind client screen     \n";
    cout << "==============================" << endl;
    Client client;
    vector<Client> vect = addClientToVector(FileName);
    if (FindClientByAccountNumber(readAccountNumber(), vect, client)) {
        cout << "the client is exist\n";
    }
    else cout << "client does not exist" << endl;
}

void goBackToMainMenu() {
    cout << "\n\nPress any key to return to the main menu...";
    system("pause>0");
    
    showMainMenu();
}
enum enMainmenuOption { clientLists = 1, addClient = 2, DeleteClient = 3, updateClient = 4, FindClient = 5 ,transActions=6, exitP = 7};
short readOneOption() {
    cout << "\nchoice what do you want to do?[1-7]?";
    short option = 0;
    cin >> option;
    return option;
}
void goBAckToTransacitonScreen() {
 
    cout << "\npress any key to back the transaction screen\n";
    system("pause>0");
    showTransactionsScreen();
}
void performMainMenuOptions(enMainmenuOption MainmenuOption) {
    switch (MainmenuOption) {
    case enMainmenuOption::clientLists:
    {
        system("cls");
        showClientScreen();
        goBackToMainMenu();
        break;
    }
    case enMainmenuOption::addClient:
    {
        system("cls");
        showAddClientsScreen();
        goBackToMainMenu();
        break;
    }
    case enMainmenuOption::DeleteClient:
    {
        system("cls");
        showDeleteClientsScreen();
        goBackToMainMenu();
        break;
    }
    case enMainmenuOption::updateClient:
    {
        system("cls");
        showUpdateClientScreen();
        goBackToMainMenu();
        break;
    }
    case enMainmenuOption::FindClient:
    {

        system("cls");
        showFindClientScreen();
        goBackToMainMenu();
        break;
    }
    case enMainmenuOption::transActions:{
        system("cls");
        showTransactionsScreen();
        goBAckToTransacitonScreen();
        break;
    }
    case enMainmenuOption::exitP:
    {
        system("pause>0");
        break;
    }
    }
}
void ShowTotalBalances() {
    vector <Client> vClients = addClientToVector(FileName);
    cout << "\n\t\t\t\t\tBalances List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    double TotalBalances = 0;
    if (vClients.size() == 0)
        cout << "\t\t\t\tNo Clients Available In the System!";
    else for (Client Client : vClients)
    {
        printStructValues(Client);
        TotalBalances += Client.accountBalence;
        cout << endl;
    }
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "\t\t\t\t\t   Total Balances = " << TotalBalances;
}
void showTotalBalancesScreen() { ShowTotalBalances(); }
bool depositBalanceToClientByAccountNumber(vector <Client> &vect,double amount,string accountNbr) {
        
    vect = addClientToVector(FileName);
    char answer = 'n';
    cout << "\n\nre you sure you want to perform this transaction?\n";
    cin >> answer;
    if (answer == 'y' || answer == 'Y') {

    for (Client& client : vect) {
        if (client.accountNumber == accountNbr) {
            
            client.accountBalence += amount;
            SaveCleintsDataToFile(FileName, vect);
            cout << "\n Done succefuly the new balence is " << client.accountBalence;
            return true;
        }
    
    }
        return false;
    }
    
}
enum enTrnasactionOption { deposit = 1, withdrow = 2, totalBalance = 3, mainmenu = 4 };
void showWithdrawScreen() {
    cout << "\n======================\n";
    cout << "    Withdraw Screen    \n";
    cout << "======================\n";
    vector<Client> vect = addClientToVector(FileName);
    Client client;
    string accountNbr = readAccountNumber();
    while (!FindClientByAccountNumber(accountNbr, vect, client)){
        cout << "the account number " << accountNbr << "is not found try other account number";
        accountNbr = readAccountNumber();
    }
    printAccountCArd(client);
    double amount = 0;
    cout << "\nplease enter withdraw amount";
    cin >> amount;
    while (amount > client.accountBalence) {
        cout << "amount exceeds the balance,you can withdraw up to" << client.accountBalence<<endl;
        cout << "please enter another amount\n";
        cin >> amount;
    }
    depositBalanceToClientByAccountNumber(vect, amount*-1, accountNbr);
    cout << "======================\n";
}
void ShowDepositScreen() {
    cout << "\n==========================\n";
    cout << "      Deposit Screen        \n";
    cout << "==========================\n\n";
    vector<Client> vect = addClientToVector(FileName);
    Client client;
    string acountNbr = readAccountNumber();

    while (!FindClientByAccountNumber(acountNbr, vect, client)) {
        cout << "the account number " << acountNbr << "is not found try other account number";
        acountNbr = readAccountNumber();
    }
    printAccountCArd(client);
    double depositAmount = 0;
    cout << "\nplease enter deposit amount";
    cin >> depositAmount;
    depositBalanceToClientByAccountNumber(vect, depositAmount, acountNbr);
    cout << "\n==========================";

}
//void totalBalance(){}
short readOneActionTran() {
    cout << "\nchoice what do you want to do?[1-4]?";
    short option = 0;
    cin >> option;
    return option;
    
}
void performTransactionOptions(enTrnasactionOption enTransactionOptions) {
    switch (enTransactionOptions)
    {
    case deposit: {
        system("cls");
        ShowDepositScreen();
        goBAckToTransacitonScreen();
    }
        break;
    case withdrow: {
        system("cls");
        showWithdrawScreen();
        goBAckToTransacitonScreen();
    }
        break;
    case totalBalance:
        system("cls");
        showTotalBalancesScreen();
        goBAckToTransacitonScreen();
        break;
    case mainmenu: {
        system("cls");
        showMainMenu();
    }
        break;
    default:
        break;
    }
}
void showTransactionsScreen() {
    system("cls");
    cout << "\n=================================\n";
    cout << "\ttransactions screen    ";
    cout << "\n=================================\n\n";
    cout << "[1] Deposit\n";
    cout << "[2] Withdrow\n";
    cout << "[3] Total Balances\n";
    cout << "[4] Main menu" << endl;
    performTransactionOptions((enTrnasactionOption)readOneActionTran());
}

   



void showMainMenu() {
    system("cls");
    cout << "=======================" << endl;
    cout << "\tmain menu\n";
    cout << "=======================\n\n";
    cout << "[1] show client list\n";
    cout << "[2] add new client  \n";
    cout << "[3] deleted client  \n";
    cout << "[4] update client info\n";
    cout << "[5] find client\n";
    cout << "[6] trnasactions\n";
    cout << "[7] exit\n";
    cout << "\n=========================" << endl;
    performMainMenuOptions((enMainmenuOption)readOneOption());
        system("cls");
}
int main() {
    showMainMenu();
    
    system("pause>0");
return 0;
}
