#include <iostream>
#include <vector>
#include <string>
#include <random>

using namespace std;

vector<vector<int>> snake_coords = {{8, 7}};

string map[17][15] = {};

bool apple = false;

int apple_coords[2] = {-1, -1};

void print_map() {
    map[apple_coords[1]][apple_coords[0]] = "#   ";
    for (int i = 0; i < snake_coords.size(); i++) {
        map[snake_coords[i][1]][snake_coords[i][0]] = "*   ";
    }
    cout << "\033[H\033[J";
    for (int i = 0; i < 15; i++) {
        cout << endl;
        for (int j = 0; j < 17; j++) {
            cout << map[j][i];
            map[j][i] = "'   ";
        }
    }
}

void move_snake() {
    char direction;
    vector<int> snake_tail = {0, 0};
    int placeholder = 0;
    int placeholder2 = -1;
    int index = 1;
    int size = snake_coords.size();
    cin >> direction;
    if (apple == false);
        snake_tail = (snake_coords[size - 1]);
    if (direction == 'd') {
        placeholder2 = 1;
    }
    else if (direction == 's') {
        placeholder = 1;
        placeholder2 = 1;
    }
    else if (direction == 'w') {
        placeholder = 1;
    }
    for (int i = 0; i < size; i++) {
        if (index == size) {
            snake_coords[0][placeholder] += placeholder2;
        }
        else {
            int index_thing = size - index;
            snake_coords[index_thing][0] = snake_coords[index_thing - 1][0];
            snake_coords[index_thing][1] = snake_coords[index_thing - 1][1];
            index++;
        }
    }
    if (apple == false) {
        snake_coords.push_back(snake_tail);
    }
}
void create_apple() {
    apple_coords[0] = -1;
    apple_coords[1] = -1;
    int x;
    int y;
    apple = false;
    while (apple == false) {
        srand((unsigned)time(0));
        apple = true;
        x = (rand()%16)+1;
        y = (rand()%14)+1;
        for (int i = 0; i < snake_coords.size(); i++) {
            if (snake_coords[i][0] == x && snake_coords[i][1] == y) {
                apple = false;
            }
        }
    }
    apple_coords[0] = x;
    apple_coords[1] = y;
}
void apple_check() {
    for (int i = 0; i < snake_coords.size(); i++) {
        if (snake_coords[i][0] == apple_coords[0] && snake_coords[i][1] == apple_coords[1]) {
            apple = false;
            apple_coords[0] = -1;
            apple_coords[1] = -1;
        }
    }}

int main() {
    cout << "Snake" << endl;
    for (int i = 0; i < 17; i++) {
        for (int j = 0; j < 15; j++) {
            map[i][j] = "'   ";
        }
    }
    while (true) {
        if (apple_coords[0] == -1 && apple_coords[1] == -1) {
            create_apple();
        }
        apple_check();
        move_snake();
        print_map();

    }
}
