//dgfong7 
#include <bits/stdc++.h>
using namespace std;

struct CanBo {
    string ma;
    string ten;
    string phongban;
    float hesoluong;
};

struct Node {
    CanBo data;
    Node *next;
    Node *prev;
};

Node *head = NULL;
Node *tail = NULL;

Node* taoNode(CanBo x) {
    Node *p = new Node;
    p->data = x;
    p->next = NULL;
    p->prev = NULL;
    return p;
}

void chenCuoi(Node *&head, Node *&tail, CanBo x) {
    Node *p = taoNode(x);
    if (head == NULL) {
        head = tail = p;
    } else {
        tail->next = p;
        p->prev = tail;
        tail = p;
    }
}

CanBo nhapCanBo() {
    CanBo x;
    cout << "Nhap ma can bo: ";
    cin >> x.ma;
    cin.ignore();
    cout << "Nhap ten can bo: ";
    getline(cin, x.ten);
    cout << "Nhap phong ban: ";
    getline(cin, x.phongban);
    cout << "Nhap he so luong: ";
    cin >> x.hesoluong;
    return x;
}

void hienDau(Node *head) {
    cout << "\n=== DANH SACH CAN BO (tu dau) ===\n";
    for (Node *p = head; p != NULL; p = p->next) {
        cout << "Ma: " << p->data.ma << " | Ten: " << p->data.ten 
             << " | Phong ban: " << p->data.phongban 
             << " | He so luong: " << p->data.hesoluong << endl;
    }
}

void hienCuoi(Node *tail) {
    cout << "\n=== DANH SACH CAN BO (tu cuoi) ===\n";
    for (Node *p = tail; p != NULL; p = p->prev) {
        cout << "Ma: " << p->data.ma << " | Ten: " << p->data.ten 
             << " | Phong ban: " << p->data.phongban 
             << " | He so luong: " << p->data.hesoluong << endl;
    }
}

void timTheoTen(Node *head, string ten) {
    int dem = 0;
    for (Node *p = head; p != NULL; p = p->next) {
        if (p->data.ten == ten) {
            cout << "Tim thay: Ma " << p->data.ma << ", phong ban " << p->data.phongban 
                 << ", he so luong " << p->data.hesoluong << endl;
            dem++;
        }
    }
    if (dem == 0) cout << "Khong tim thay ten trong danh sach!\n";
}

void sapXepGiam(Node *head) {
    for (Node *p = head; p != NULL; p = p->next) {
        for (Node *q = p->next; q != NULL; q = q->next) {
            if (p->data.hesoluong < q->data.hesoluong) {
                swap(p->data, q->data);
            }
        }
    }
    cout << "Da sap xep danh sach theo he so luong giam dan.\n";
}

void inDanhSach(Node *head) {
    cout << "\n=== DANH SACH CAN BO ===\n";
    for (Node *p = head; p != NULL; p = p->next) {
        cout << "Ma: " << p->data.ma << " | Ten: " << p->data.ten 
             << " | Phong ban: " << p->data.phongban 
             << " | He so luong: " << p->data.hesoluong << endl;
    }
}

int main() {
    int chon;
do {
        cout << "\n===== DANH SACH CAN BO =====";
        cout << "\n1. Them can bo";
        cout << "\n2. Tim can bo theo ten";
        cout << "\n3. Sap xep theo he so luong giam dan";
        cout << "\n4. Duyet danh sach tu dau/cuoi";
        cout << "\n5. In danh sach";
        cout << "\n6. Thoat";
        cout << "\nChon: ";
        cin >> chon;

        switch (chon) {
            case 1: {
                CanBo x = nhapCanBo();
                chenCuoi(head, tail, x);
                break;
            }
            case 2: {
                cin.ignore();
                string ten;
                cout << "Nhap ten can tim: ";
                getline(cin, ten);
                timTheoTen(head, ten);
                break;
            }
            case 3:
                sapXepGiam(head);
                break;
            case 4:
                cout << "1. Duyet tu dau\n2. Duyet tu cuoi\nChon: ";
                int c;
                cin >> c;
                if (c == 1) hienDau(head);
                else hienCuoi(tail);
                break;
            case 5:
                inDanhSach(head);
                break;
            case 6:
                cout << "Thoat chuong trinh.\n";
                break;
            default:
                cout << "Lua chon khong hop le!\n";
        }
    } while (chon != 6);

    return 0;
}
