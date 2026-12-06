
#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>

// Needs
int satiety = 100;
int happiness = 100;
int energy = 100;
int health = 100;
int cleanliness = 100;
// Pet's mood
int mood = 7;

/*
=====VISUALS=======
*/

// Drawing a pet
void draw_pet() {
    switch (mood) {
        case 1:
            std::cout << " /\\_/\\ \n( x.x )\n > ^ < \n";
            break;
        case 2:
            std::cout << " /\\_/\\ \n( -.- )\n > ^ < \n";
            break;
        case 3:
            std::cout << " /\\_/\\ \n( o.O )\n > ^ < \n";
            break;
        case 4:
            std::cout << " /\\_/\\ \n( o.o )\n > ^ < \n";
            break;
        case 5:
            std::cout << " /\\_/\\ \n( ;.; )\n > ^ < \n";
            break;
        case 6:
            std::cout << " /\\_/\\ \n( ^.^ )\n > ^ < \n";
            break;
        case 7:
            std::cout << " /\\_/\\ \n( o.o )\n > ^ < \n";
    }

    //std::cout << " /\\_/\\ \n( o.o )\n > ^ < \n";
}

// Displaying pet's mood
void display_mood() {
    std::cout << "I am... ";
    switch (mood) {
        case 1:
            std::cout << "sick :( \n)";
            break;
        case 2:
            std::cout << "sleepy...\n";
            break;
        case 3:
            std::cout << "hungry! \n";
            break;
        case 4:
            std::cout << "filthy.. \n";
            break;
        case 5:
            std::cout << "sad :( \n";
            break;
        case 6:
            std::cout << "happy :D \n";
            break;
        case 7:
            std::cout << "OK! \n";
    }
}


/*
=====MOOD AND NEEDS=======
*/

// Defining pet's mood
/*
 * 1 - sick
 * 2 - sleepy
 * 3 - hungry
 * 4 - filthy
 * 5 - sad
 * 6 - happy
 * 7 - neutral
 */

void define_mood() {
    if (health < 10) {
        mood = 1;
    } else if (energy < 20) {
        mood = 2;
    } else if (satiety < 30) {
        mood = 3;
    } else if (cleanliness < 20) {
        mood = 4;
    } else if (happiness < 30) {
        mood = 5;
    } else if (happiness > 85) {
        mood = 6;
    } else {
        mood = 7;
    }
}

// Feeding
void feed() {
    satiety += 60;
    happiness += 10;
    cleanliness -= 5;

    if (satiety > 100) {
        satiety = 100;
    }
    if (happiness > 100) {
        happiness = 100;
    }
    if (cleanliness < 0) {
        cleanliness = 0;
    }

    std::cout << "Feeded!\n";
}

// Playing
void play() {
    happiness += 30;
    energy -= 15;
    cleanliness -= 5;

    if (happiness > 100) {
        happiness = 100;
    }
    if (energy < 0) {
        energy = 0;
    }
    if (cleanliness < 0) {
        cleanliness = 0;
    }

    std::cout << "Play!\n";
}

// Sleeping
void sleep() {
    energy = 100;
    satiety -= 20;
    cleanliness -= 5;

    if (satiety < 0) {
        satiety = 0;
    }
    if (cleanliness < 0) {
        cleanliness = 0;
    }

    std::cout << "Slept!\n";
}

// Wash
void wash() {
    cleanliness = 100;
    happiness -= 10;
    energy += 5;

    if (happiness < 0) {
        happiness = 0;
    }
    if (energy > 100) {
        energy = 100;
    }

    std::cout << "Washed!\n";
}

// Heal
void heal() {
    health += 50;

    if (health > 100) {
        health = 100;
    }

    std::cout << "Washed!\n";
}

// TODO: the 5th action

void show_stats() {
    std::cout << "=== STATS ===\n";
    std::cout << "SATIETY " << satiety << " / 100\n";
    std::cout << "HAPPINESS " << happiness << " / 100\n";
    std::cout << "ENERGY " << energy << " / 100\n";
    std::cout << "HEALTH " << health << " / 100\n";
    std::cout << "CLEANLINESS " << cleanliness << " / 100\n";
}

// Lower needs
void lower_stats() {
    satiety -= 10;
    happiness -= 5;
    energy -= 5;
    cleanliness -= 5;

    if (satiety < 0) {
        satiety = 0;
    }
    if (happiness < 0) {
        happiness = 0;
    }
    if (energy < 0) {
        energy = 0;
    }
    if (cleanliness < 0) {
        cleanliness = 0;
    }
}

/*
=====RANDOM EVENTS=======
*/
// RE: broken flower pot
/*
 * clean this mess -> +15c +5ha
 * leave it as it is -> -15c -5ha
 */
void broken_pot() {
    std::cout << "Oh no! He broke a pot!!\n";
    std::cout << "1. Clean up the mess\n";
    std::cout << "2. Leave everything as it is\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "Yaay!! Now it's clean here. He's happy :)\n";
            cleanliness += 15;
            happiness += 5;
            break;
        case 2:
            std::cout << "Now it's dirty here, ewww\n";
            cleanliness -= 15;
            happiness -= 5;
            break;
        default:
            std::cout << "Invalid input :/\n";
            break;
    }
}

// RE: climbed a wardrobe
/*
 * take him off by yourself -> (50% success rate -10ha)
 * call him for treats -> +15s
 * wait till he climbs down by himself -> (40% success rate -10e) +20ha
 */

void climbed_wardrobe() {
    std::cout << "Oh no! He climbed up a wardrobe!!\n";
    std::cout << "1. Take him off\n";
    std::cout << "2. Offer a treat\n";
    std::cout << "3. Wait for him to climb down by himself\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        case 1: {
            int chance = rand() % 100;

            if (chance < 50) {
                std::cout << "Yaay!! You took him off!\n";
            } else {
                std::cout << "Oh no! He refuses to move!\n";
            }

            happiness -= 10;
            break;
        }

        case 2:
            std::cout << "He came down for a treat!\n";
            satiety += 15;
            break;

        case 3: {
            int chance = rand() % 100;

            if (chance < 40) {
                std::cout << "He climbed down by himself!\n";
                happiness += 20;
            } else {
                std::cout << "He is still sitting there...\n";
            }

            energy -= 10;
            break;
        }

        default:
            std::cout << "Invalid input :/\n";
            break;
    }
}


// RE: a stolen fish
/*
 * allow him to eat it -> (10% for a failure because of a bone in this fish) +15ha
 * take the fish away -> -10ha
 * try to exchange this fish for other treat -> (10% success rate +10ha) -5ha
 */

void stolen_fish() {
    std::cout << "Oh no! He stole a fish!!\n";
    std::cout << "1. Let him eat it\n";
    std::cout << "2. Take it away\n";
    std::cout << "3. Exchange a treat for it\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        case 1: {
            int chance = rand() % 100;

            if (chance < 90) {
                std::cout << "Yummy!! He ate the fish!\n";
                happiness += 15;
            } else {
                std::cout << "Oh no! A fish bone!!\n";
                health -= 10;
            }

            break;
        }

        case 2:
            std::cout << "You took the fish away!\n";
            happiness -= 10;
            break;

        case 3: {
            int chance = rand() % 100;

            if (chance < 10) {
                std::cout << "Yaay!! He agreed to exchange!\n";
                happiness += 10;
            } else {
                std::cout << "He refused to exchange!\n";
                happiness -= 5;
            }

            break;
        }

        default:
            std::cout << "Invalid input :/\n";
            break;
    }
}


// Decides which radom event will happen
void random_event() {
    int chance = rand() % 100;

    if (chance < 10) {
        broken_pot();
    }
    else if (chance < 20) {
        climbed_wardrobe();
    }
    else if (chance < 30) {
        stolen_fish();
    }
}



int main() {
    // For random events
    srand(time(0));
    // User's input
    int choice = 0;

    while (choice != 7) {
        // Defining mood
        define_mood();

        // Interface
        std::cout << "=== DIGITAL PET ===\n";

        draw_pet();
        std::cout << "\n";
        display_mood();

        std::cout << "---------------------\n";
        std::cout << "1. Feed\n";
        std::cout << "2. Play\n";
        std::cout << "3. Sleep\n";
        std::cout << "4. Wash\n";
        std::cout << "5. Heal\n";
        std::cout << "-------------------\n";
        std::cout << "6. Show stats\n";
        std::cout << "7. Exit\n";

        // User's input
        std::cin >> choice;

        // User input processing
        switch (choice) {
            case 1:
                std::cout << "\033[2J\033[1;1H";
                feed();
                // Random event
                random_event();
                // Lowering stats after 1 action
                lower_stats();
                break;
            case 2:
                std::cout << "\033[2J\033[1;1H";
                play();
                // Random event
                random_event();
                // Lowering stats after 1 action
                lower_stats();
                break;
            case 3:
                std::cout << "\033[2J\033[1;1H";
                sleep();
                // Random event
                random_event();
                // Lowering stats after 1 action
                lower_stats();
                break;
            case 4:
                std::cout << "\033[2J\033[1;1H";
                wash();
                // Random event
                random_event();
                // Lowering stats after 1 action
                lower_stats();
                break;
            case 5:
                std::cout << "\033[2J\033[1;1H";
                heal();
                // Random event
                random_event();
                // Lowering stats after 1 action
                lower_stats();
            case 6:
                std::cout << "\033[2J\033[1;1H";
                show_stats();
                break;
            case 7:
                return 0;
            default:
                std::cout << "\033[2J\033[1;1H";
                std::cout << "Invalid!\n";
                break;
        }
    }

    return 0;
}
