#include <iostream>
#include <string>
struct Stats{
    int points;
    int assists;
    Stats(int p,int a):points(p),assists(a){

    }
    Stats(){}
};

class Player{
private:
    std::string name;
    Stats stat;

public:
    Player(){
        std::cout<<"n"<<std::endl;
    }
    Player(std::string a,int x,int y):name(a),stat(x,y){
    }
    inline int score() const;

    std::string getName();

    void addPoints(int x=5){
        this->stat.points += x;
    }
};

int Player::score() const{
    if((stat.points + 2*(stat.assists))<=100){
        const int sc=stat.points + 2*(stat.assists);
        return sc;
    }
    else if(stat.points>100){
        const int sc=100;
        return sc;
    }
}

std::string Player::getName(){
    return name;
}

Player& weakest(Player team[],int n){
    int weakest=team[0].score();
    int weak_index=0;
    for(int i =0 ; i<n; i++){
        int sc=team[i].score();
        if (weakest>sc){
            weakest=sc;
            weak_index=i;
        }
    }
    return team[weak_index];
}

void train(Player& p, int bonus=5){
    p.addPoints(bonus);
}

Player* bestPlayer(Player team[], int n){
    int strongets=team[0].score();
    int strong_index=0;
    for(int i =0 ; i<n; i++){
        int sc=team[i].score();
        if (strongets<sc){
            strongets=sc;
            strong_index=i;
        }
    }
    return &team[strong_index];
}

int main(){
    int user;
    int cmds;
    std::cin>> user>>cmds;
    Player* players= new Player[user];
    for(int i =0 ; i<user; i++){
        std::string name;
        int points;
        int assits;
        std::cin>> name>>points>>assits;
        players[i]=Player(name,points,assits);
    }
    for(int i =0 ; i<cmds; i++){
        std::string command;
        std::cin>>command;
        if (command=="AUTO"){
            Player& p1=weakest(players,user);
            p1.addPoints();
        }
        else if (command=="BOOST"){
            int k;
            std::cin>>k;
            Player& p1=weakest(players,user);
            p1.addPoints(k);
        }
    }
    return 0;
}