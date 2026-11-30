#include <SFML/Graphics.hpp>
#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>

const int size = 200; // Total number of elements
const int gap = 4;   // Gap between elements in the graph

class RenderWindow;

// Function for swapping elements in the vector
void swap(std::vector<int>& numbers, int i, int j) {
    std::swap(numbers[i], numbers[j]);
}

// Bubble sort function
void bubbleSort(std::vector<int>& numbers, sf::RenderWindow& window) {
    for (int i = 1; i < size; ++i) {
        for (int j = 0; j < size - i; ++j) {
            if (numbers[j] > numbers[j + 1]) {
                swap(numbers, j, j + 1);

                // Redraw the graph after swapping
                window.clear();
                for (int k = 0; k < size; ++k) {
                    sf::RectangleShape rect(sf::Vector2f(1, numbers[k]));
                    rect.setPosition(k * gap, size - numbers[k]);
                    window.draw(rect);
                }
                window.display();
            }
        }
    }
}

int main() {
    // Initialize the array
    std::vector<int> numbers(size);
    for (int i = 0; i < size; ++i)
        numbers[i] = i + 1;

    // Shuffle the array randomly
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    std::shuffle(numbers.begin(), numbers.end(), std::default_random_engine(seed));

    // Create a graphical window
    sf::RenderWindow window(sf::VideoMode(gap * size, size), "Bubble Sort Visualization");

    // Initial plot of numbers
    for (int i = 0; i < size; ++i) {
        sf::RectangleShape rect(sf::Vector2f(1, numbers[i]));
        rect.setPosition(i * gap, size - numbers[i]);
        window.draw(rect);
    }
    window.display();

    // Call bubble sort
    bubbleSort(numbers, window);

    // Wait for the window to close
    sf::Event event;
    while (window.isOpen()) {
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
    }

    return 0;
}
