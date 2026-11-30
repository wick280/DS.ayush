#include <iostream>
#include <string>
using namespace std;

struct Folder{
    string n;  // folder name
    Folder* l;   // left subfolder
    Folder* r;   // right subfolder

    Node(string v) {
        n = v;
        l = NULL;
        r = NULL;
    }
};

void preorder(Folder* p) {
    if (p == NULL) {
        return;
    }
    cout << p->n << " ";
    preorder(p->l);
    preorder(p->r);
}

// Search for a specific folder
bool search(Folder* p, string t) {
    if (p == NULL) {
        return false;
    }
    if (p->n == t) {
        return true;
    }
    return search(p->l, t) || search(p->r, t);
}

int main() {
    
    Folder* r = new Folder("Main");
    r->l = new Folder("FolderA");
    r->r = new Folder("FolderB");
    r->l->l = new Folder("SubA1");
    r->l->r = new Folder("SubA2");
    r->r->l = new Folder("SubB1");

    
    cout << "Folder Structure: ";
    preorder(r);
    cout << endl;

    
    string folder;
    cout << "Enter folder name to search: ";
    cin >> folder;

    if (search(r, folder)) {
        cout << "Folder found." << endl;
    } else {
        cout << "Folder not found." << endl;
    }

    return 0;
}
