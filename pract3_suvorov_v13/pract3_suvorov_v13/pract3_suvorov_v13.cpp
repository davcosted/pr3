#include <iostream>

union HouseInfo {
    int yearofbuild;
    char ownersname[50];
};
enum HouseType {
    statehouse, privatehouse
};
struct House {
    HouseType type;
    double totalarea;
    HouseInfo info;
};

int main()
{
    setlocale(LC_ALL, "russian");

    House houselist[6];
    houselist[0].type = statehouse;
    houselist[0].totalarea = 45.0;
    houselist[0].info.yearofbuild = 1984;

    houselist[1].type = privatehouse;
    houselist[1].totalarea = 77.0;
    strcpy_s(houselist[1].info.ownersname, "Батухтин");

    houselist[2].type = statehouse;
    houselist[2].totalarea = 109.0;
    houselist[2].info.yearofbuild = 1995;

    houselist[3].type = statehouse;
    houselist[3].totalarea = 42.5;
    houselist[3].info.yearofbuild = 1960;

    houselist[4].type = privatehouse;
    houselist[4].totalarea = 85.0;
    strcpy_s(houselist[4].info.ownersname, "Суворов");

    houselist[5].type = privatehouse;
    houselist[5].totalarea = 22.4;
    strcpy_s(houselist[5].info.ownersname, "Зенков");

    double minarea = 50;
    std::cout << "Минимальная площадь: " << minarea << "кв.м.";
    char owners[6][10];
    int count = 0;

    for (int i = 0; i < 6; i++) {
        if (houselist->type == privatehouse && houselist->totalarea > minarea) {
            strcpy_s(owners[count], houselist[i].info.ownersname);
            count++;
        }
    }
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (strcmp(owners[j], owners[j + 1]) > 0) {
                char a[50];
                strcpy_s(a, owners[j]);
                strcpy_s(owners[j], owners[j + 1]);
                strcpy_s(owners[j + 1], a);
            };
        }
    }

    for (int i = 0; i < 6; i++) {
        std::cout << owners[i];
    }


};

