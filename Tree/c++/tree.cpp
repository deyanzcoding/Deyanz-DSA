#include <iostream>
#include <string>
using namespace std;

// Node class to represent a university entity
class Node {
public:
    string name;
    Node* parent;
    Node* children;

    Node(string name) {
        this->name = name;
        this->parent = nullptr;
        this->children = nullptr;
    }

    void addChild(Node* child) {
        if (children == nullptr) {
            children = child;
        } else {
            Node* temp = children;
            while (temp->children != nullptr) {
                temp = temp->children;
            }
            temp->children = child;
        }
        child->parent = this;
    }

    void printTree(int level = 0) {
        for (int i = 0; i < level; i++) {
            cout << "  ";
        }
        cout << name << endl;
        if (children != nullptr) {
            children->printTree(level + 1);
            Node* temp = children;
            while (temp->children != nullptr) {
                temp->children->printTree(level + 1);
                temp = temp->children;
            }
        }
    }
};

// University class to represent the university hierarchy
class University {
public:
    Node* root;

    University(string name) {
        root = new Node(name);
    }

    void addDepartment(string departmentName, string facultyName) {
        Node* faculty = findFaculty(facultyName);
        if (faculty != nullptr) {
            faculty->addChild(new Node(departmentName));
        } else {
            Node* facultyNode = new Node(facultyName);
            root->addChild(facultyNode);
            facultyNode->addChild(new Node(departmentName));
        }
    }

    Node* findFaculty(string facultyName) {
        Node* temp = root->children;
        while (temp != nullptr) {
            if (temp->name == facultyName) {
                return temp;
            }
            temp = temp->children;
        }
        return nullptr;
    }

    void printUniversityHierarchy() {
        root->printTree();
    }
};

int main() {
    University university("Example University");

    university.addDepartment("Computer Science", "Faculty of Engineering");
    university.addDepartment("Electrical Engineering", "Faculty of Engineering");
    university.addDepartment("Mathematics", "Faculty of Science");

    university.printUniversityHierarchy();

    return 0;
}