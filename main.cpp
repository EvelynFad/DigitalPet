#include <iostream>
#include <cstdlib>
#include <string>

// Drawing a pet
void draw_pet(int mood) {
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
void display_mood(int mood) {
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

int define_mood(int satiety, int happiness, int energy, int health, int cleanliness) {
    if (health < 10) {
        return 1;
    } else if (energy < 20) {
        return 2;
    } else if (satiety < 30) {
        return 3;
    } else if (cleanliness < 20) {
        return 4;
    } else if (happiness < 30) {
        return 5;
    } else if (happiness > 85) {
        return 6;
    } else {
        return 7;
    }
}

// Feeding
void feed(int& satiety, int& happiness, int& cleanliness) {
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
void play(int& happiness, int& energy, int& cleanliness) {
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
void sleep(int& energy, int& satiety, int& cleanliness) {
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
void wash(int& cleanliness, int& happiness, int& energy) {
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

// TODO: the 5th action

void show_stats(int satiety, int happiness, int energy, int health, int cleanliness) {
    std::cout << "=== STATS ===\n";
    std::cout << "SATIETY " << satiety << " / 100\n"; 
    std::cout << "HAPPINESS " << happiness << " / 100\n"; 
    std::cout << "ENERGY " << energy << " / 100\n"; 
    std::cout << "HEALTH " << health << " / 100\n"; 
    std::cout << "CLEANLINESS " << cleanliness << " / 100\n"; 
}

// Lower needs 
void lower_stats(int& satiety, int& happiness, int& energy, int& cleanliness) {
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

// RE: broken flower pot
/*
 * clean this mess -> +15c +5ha
 * leave it as it is -> -15c -5ha
 */
void broken_pot(int& cleanliness, int& happiness) {
    std::cout << "Oh no! He broke a pot!!\n";
    std::cout << "1. Clean up the mess\n";
    std::cout << "2. Leave everything as it is\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "Yaay!! Now it's clean here. He's happy :)";
            cleanliness += 15;
            happiness += 5;
            break;
        case 2:
            std::cout << "Now it's dirty here, ewww";
            cleanliness -= 15;
            happiness -=5;
            break;
        default:
            std::cout << "Invalid input :/";
            break;
    }
}

// RE: climbed a wardrobe
/*
 * take him off by yourself -> (50% success rate -10ha)
 * call him for treats -> +15s
 * wait till he climbs down by himself -> (40% success rate -10e) +20ha
 */
void climbed_wardrobe(int& energy, int& satiety, int& happiness) {
    std::cout << "Oh no! He climbed up a wardrobe!!\n";
    std::cout << "1. Take him off\n";
    std::cout << "2. Offer a treat\n";
    std::cout << "3. Wait for him to climb down by himself\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        // TODO!!!
    }
}

// RE: a stolen fish
/*
 * allow him to eat it -> (10% for a failure because of a bone in this fish) +15ha
 * take the fish away -> -10ha
 * try to exchange this fish for other treat -> (10% success rate +10ha) -5ha
 */
void stolen_fish(int& cleanliness, int& happiness) {
    std::cout << "Oh no! He stole a fish!!\n";
    std::cout << "1. Let him eat it\n";
    std::cout << "2. Take it away\n";
    std::cout << "3. Exchange a treat for it\n";

    int choice;
    std::cin >> choice;

    switch (choice) {
        // TODO!!!
    }
}

int main() {
    // Pet's indicators
    int satiety = 100;
    int happiness = 100;
    int energy = 100;
    int health = 100;
    int cleanliness = 100;

    // User's input
    int choice = 0;
    int mood = 7;

    while (choice != 7) {
        // Defining mood
        mood = define_mood(satiety, happiness, energy, health, cleanliness);
        // Interface
        std::cout << "=== DIGITAL PET ===\n";

        draw_pet(mood);
        std::cout << "\n";
        display_mood(mood);
        
        std::cout << "---------------------\n";
        std::cout << "1. Feed\n";
        std::cout << "2. Play\n";
        std::cout << "3. Sleep\n";
        std::cout << "4. Wash\n";
        std::cout << "5. -\n";
        std::cout << "-------------------\n";
        std::cout << "6. Show stats\n";
        std::cout << "7. Exit\n";

        // User's input
        std::cin >> choice;

        // User input processing
        switch (choice) {
            case 1: 
                feed(satiety, happiness, cleanliness);
                // Lowering stats after 1 action
                lower_stats(satiety, happiness, energy, cleanliness);
                break;
            case 2:
                play(happiness, energy, cleanliness);
                // Lowering stats after 1 action
                lower_stats(satiety, happiness, energy, cleanliness);
                break;
            case 3:
                sleep(energy, satiety, cleanliness);
                // Lowering stats after 1 action
                lower_stats(satiety, happiness, energy, cleanliness);
                break;
            case 4:
                wash(cleanliness, happiness, energy);
                // Lowering stats after 1 action
                lower_stats(satiety, happiness, energy, cleanliness);
                break;
            case 6:
                show_stats(satiety, happiness, energy, health, cleanliness);
                break;
            default: 
                std::cout << "Invalid!\n";
                break;
        }

        // Clearing this output
        std::cout << "\033[2J\033[1;1H";
    }

    return 0;
}
