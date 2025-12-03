#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include <thread>   // std::this_thread::sleep_for
#include <chrono>   // std::chrono::milliseconds
using namespace std;


void power_classification(int slayerLevel, int hp, double breathingMastery){
    double power = slayerLevel*10 + hp/10 + breathingMastery*50;
    
    string rank;
    if (power >= 120) rank = "Hashira";
    else if (power >= 80 && power < 120) rank = "Elite";
    else rank = "Novice";

    cout << "Rank: "<< rank << " (power = "<< fixed << setprecision(1)<<power <<")" << endl;
};

void qualified_gate(int hasTalisman, char timeofDay, int demonPresence){
    string decision;
    if (hasTalisman == 0) decision = "Denied: No Talisman.";
    else if (timeofDay != 'D' && timeofDay != 'N') decision = " Warning: Invalid timeOfDay.";
    else if (timeofDay == 'N' && demonPresence == 1) decision = "Open silently.";
    else decision = "Open cautiously.";

    cout << decision << endl;
    
};

void battle_strategy(int demonRank, int allyCount, double swordSharpness){
    double adv = (101 - demonRank*15) + swordSharpness*0.4 + allyCount*5 ;

    string strategy;
    if (adv >= 100) strategy = "Engage head-on";
    else if (adv >= 60 && adv < 100) strategy = "Harass and probe";
    else if ( adv<60) strategy = "Retreat and regroup";

    cout<< strategy << " (adv = "<< fixed << setprecision(1)<<adv <<")" << endl;
};

void final_outcome(int specialMoveReady, int bossHP, int totalDamage){
    int finalHP = bossHP - totalDamage;

    string result;
    if (finalHP <= 0) {
        result = "Boss defeated!";
        finalHP = 0;
    } else if (finalHP > 0 &&  specialMoveReady == 1 && finalHP <= 50) result = "Use special move to finish!";
    else result = "Withdraw to heal";

    cout << result << " (finalHP = " << finalHP << ")" << endl;

};
void IsProcessing_time(int scene){
    using namespace std::chrono_literals; // cho phép dùng 500ms, 1s, ...
    
    cout << "Đang xử lý";
    cout.flush(); 

    for (int i = 0; i <= 3; ++i) { // lặp 3 lần
        this_thread::sleep_for(0.5s); // đợi 0.5 giây
        cout << ".";
        cout.flush();
    }
    cout << "\r";   //\r: Quay về đầu dòng
    cout << "\033[K"; //\033[K: Xóa mọi thứ từ vị trí con trỏ đến hết dòng

    cout<<"[Scene " << scene << "] ";
}

int main(){
    int slayerLevel, hp,  hasTalisman, demonPresence, demonRank, allyCount, bossHP, totalDamage, specialMoveReady;
    double breathingMastery, swordSharpness;
    char timeofDay;
    string line;

    cout << R"(
Input on a single line in the following order:
 slayerLevel hp breathingMastery hasTalisman timeOfDay demonPresence demonRank
 swordSharpness allyCount bossHP totalDamage specialMoveReady)" << endl;
    getline(cin, line);
    stringstream ss(line);
    
    ss >> slayerLevel >> hp >> breathingMastery >> hasTalisman >> timeofDay >> demonPresence >> demonRank >> swordSharpness >> allyCount >> bossHP >> totalDamage >> specialMoveReady;
    
    cout<<"[Scene 1] "; IsProcessing_time(1); power_classification(slayerLevel, hp, breathingMastery);
    cout<<"[Scene 2] "; IsProcessing_time(2); qualified_gate(hasTalisman, timeofDay, demonPresence);
    cout<<"[Scene 3] "; IsProcessing_time(3); battle_strategy(demonRank, allyCount, swordSharpness);
    cout<<"[Scene 4] "; IsProcessing_time(4); final_outcome(specialMoveReady, bossHP, totalDamage);

}