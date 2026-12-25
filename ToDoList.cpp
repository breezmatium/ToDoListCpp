#include <iostream>
#include <vector>
#include <string>

struct Task {
    std::string title;
    bool isCompleted;
};

int main()
{
    std::vector<Task> tasks;
    while (true) {
        std::cout << R"(0. Exit
1. Add Task
2. Remove Task
3. Get Tasks
4. Mark Task as completed
)";

        std::cout << "\nEnter: ";
        int choice;
        std::cin >> choice;

        switch (choice) {
        case 0:
            return 0;

        case 1: {
            std::string title;
            std::cout << "Enter title: ";
            std::getline(std::cin >> std::ws, title);

            tasks.push_back({ title, false });
            std::cout << "Task created\n\n";
            break;
        }
        case 2: {
            int index;
            std::cout << "Enter index: ";
            std::cin >> index;

            if (index < 0 || index >= tasks.size()) {
                std::cout << "Invalid index\n\n";
                break;
            }

            tasks.erase(tasks.begin() + index);
            std::cout << "Task removed\n\n";

            break;
        }
        case 3: {
            if (tasks.empty()) {
                std::cout << "No tasks\n\n";
                break;
            }
            for (int i = 0; i < tasks.size(); i++) {
                const auto& task = tasks[i];
                std::cout << "\t" << i << ". " << task.title << " - " << (task.isCompleted ? "[Done]" : "[Pending]") << "\n";
            }
            std::cout << "\n";
            break;
        }
        case 4: {
            int index;
            std::cout << "Enter index: ";
            std::cin >> index;

            if (index < 0 || index >= tasks.size()) {
                std::cout << "Invalid index\n\n";
                break;
            }

            tasks[index].isCompleted = true;
            std::cout << "Task marked as completed\n\n";
            break;
        }
        default:
            std::cout << "Unknown choice\n\n";
            break;

        }
    }
}
