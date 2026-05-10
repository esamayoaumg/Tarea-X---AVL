#ifndef STUDENT_H
#define STUDENT_H
#include <string>

struct Student {
    int student_id;
    std::string full_name;
    std::string career;
    int semester;
    float gpa;
    int skill_score;

    // Lógica de comparación con desempate por ID
    bool isGreaterThan(const Student& other) const {
        if (skill_score != other.skill_score)
            return skill_score > other.skill_score;
        return student_id > other.student_id;
    }
};
#endif