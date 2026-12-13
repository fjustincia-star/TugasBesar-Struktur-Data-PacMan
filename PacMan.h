#ifndef PACMAN_H_INCLUDED
#define PACMAN_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;


struct NodeCell {
    int col;
    char tile;       // '#' = dinding, '.' = dot, 'O' = power pellet, ' ' = kosong, 'P' = Pac-Man
    NodeCell* next;
};

struct NodeRow {
    int row;
    NodeCell* firstCell; // Head SLL kolom untuk baris ini
    NodeRow* nextRow;
};

struct PacmanMap {
    NodeRow* firstRow;
    int rows;
    int cols;
    int pacmanRow;
    int pacmanCol;
    int score;
    int remainingDots;
};


struct HistoryNode {
    int stepNumber;
    string action;
    int pointsEarned;
    int totalScore;
    HistoryNode* next;
};

struct HistoryList {
    HistoryNode* head;
    int totalRecords;
};

NodeRow* createRowNode(int row);
NodeCell* createCellNode(int col, char tile);

void addRowFirst(PacmanMap& map, int row);
void addRowLast(PacmanMap& map, int row);

void addCellFirst(NodeRow* rowNode, int col, char tile);
void addCellLast(NodeRow* rowNode, int col, char tile);


void initHistory(HistoryList& history);
HistoryNode* createHistoryNode(int step, const string& action, int points, int totalScore);
void addHistoryLast(HistoryList& history, const string& action, int points, int totalScore);
void printHistory(const HistoryList& history);
void clearHistory(HistoryList& history);

void initMap(PacmanMap& map);
void buildDefaultLayout(PacmanMap& map);
void printMap(const PacmanMap& map);

NodeRow* getRowNode(const PacmanMap& map, int r);
NodeCell* getCellNode(const PacmanMap& map, int r, int c);
bool isWall(const PacmanMap& map, int r, int c);
void movePacman(PacmanMap& map, HistoryList& history, char input);
void appendCustomRowDemo(PacmanMap& map, HistoryList& history, const string& rowPattern);
void clearMap(PacmanMap& map);

#endif
