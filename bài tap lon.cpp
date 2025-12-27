#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Manager {
public:
    virtual void show() = 0;
    virtual void add() = 0;
    virtual void removeItem() = 0;
    virtual void update() = 0;
    virtual ~Manager() {}
};

class ClassRoom {
private:
    string id;
    string name;
    string major;
    string type;
public:
    ClassRoom() {}
    ClassRoom(string id, string name, string major, string type) {
        this->id = id;
        this->name = name;
        this->major = major;
        this->type = type;
    }
    string getId() {
        return id;
    }
    void setData(string name, string major, string type) {
        this->name = name;
        this->major = major;
        this->type = type;
    }
    void display() {
        cout << id << " | " << name << " | " << major << " | " << type << endl;
    }
};

class Student {
private:
    string id;
    string name;
    string dob;
    string email;
    string phone;
public:
    Student() {}
    Student(string id, string name, string dob, string email, string phone) {
        this->id = id;
        this->name = name;
        this->dob = dob;
        this->email = email;
        this->phone = phone;
    }
    string getId() {
        return id;
    }
    void setData(string name, string dob, string email, string phone) {
        this->name = name;
        this->dob = dob;
        this->email = email;
        this->phone = phone;
    }
    void display() {
        cout << id << " | " << name << " | " << dob << " | " << email << " | " << phone << endl;
    }
};

class ClassRoomManager : public Manager {
private:
    vector<ClassRoom> list;
public:
    void show() {
        if (list.size() == 0) {
            cout << "Danh sach rong\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            list[i].display();
        }
    }

    void add() {
        string id, name, major, type;
        cout << "Ma lop: ";
        getline(cin, id);
        cout << "Ten lop: ";
        getline(cin, name);
        cout << "Chuyen nganh: ";
        getline(cin, major);
        cout << "Phan loai (CNTT / Ngoai ngu): ";
        getline(cin, type);
        list.push_back(ClassRoom(id, name, major, type));
    }

    void removeItem() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        getline(cin, id);
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Da xoa\n";
                return;
            }
        }
        cout << "Khong tim thay\n";
    }

    void update() {
        string id;
        cout << "Nhap ma lop can cap nhat: ";
        getline(cin, id);
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                string name, major, type;
                cout << "Ten moi: ";
                getline(cin, name);
                cout << "Chuyen nganh moi: ";
                getline(cin, major);
                cout << "Phan loai moi: ";
                getline(cin, type);
                list[i].setData(name, major, type);
                cout << "Cap nhat thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay\n";
    }
};

class StudentManager : public Manager {
private:
    vector<Student> list;
public:
    void show() {
        if (list.size() == 0) {
            cout << "Danh sach rong\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            list[i].display();
        }
    }

    void add() {
        string id, name, dob, email, phone;
        cout << "Ma sinh vien: ";
        getline(cin, id);
        cout << "Ten sinh vien: ";
        getline(cin, name);
        cout << "Ngay sinh: ";
        getline(cin, dob);
        cout << "Email: ";
        getline(cin, email);
        cout << "So dien thoai: ";
        getline(cin, phone);
        list.push_back(Student(id, name, dob, email, phone));
    }

    void removeItem() {
        string id;
        cout << "Nhap ma sinh vien can xoa: ";
        getline(cin, id);
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Da xoa\n";
                return;
            }
        }
        cout << "Khong tim thay\n";
    }

    void update() {
        string id;
        cout << "Nhap ma sinh vien can cap nhat: ";
        getline(cin, id);
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                string name, dob, email, phone;
                cout << "Ten moi: ";
                getline(cin, name);
                cout << "Ngay sinh moi: ";
                getline(cin, dob);
                cout << "Email moi: ";
                getline(cin, email);
                cout << "So dien thoai moi: ";
                getline(cin, phone);
                list[i].setData(name, dob, email, phone);
                cout << "Cap nhat thanh cong\n";
                return;
            }
        }
        cout << "Khong tim thay\n";
    }
};

void menuCon(Manager *m) {
    while (true) {
        cout << "\n1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\nChon: ";
        string choice;
        getline(cin, choice);
        if (choice == "0") break;
        if (choice == "1") m->show();
        else if (choice == "2") m->add();
        else if (choice == "3") m->removeItem();
        else if (choice == "4") m->update();
    }
}

int main() {
    ClassRoomManager classManager;
    StudentManager studentManager;

    while (true) {
        cout << "\n===== MENU TONG =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        string choice;
        getline(cin, choice);
        if (choice == "0") break;
        if (choice == "1") menuCon(&classManager);
        else if (choice == "2") menuCon(&studentManager);
    }
    return 0;
}

