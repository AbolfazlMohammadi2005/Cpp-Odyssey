#include <vector>
#include <iostream>

int main() {
    std::vector<std::vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    std::cout << "Matrix:" << std::endl;
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            std::cout << matrix[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    
    std::vector<std::vector<int>> rows(3, std::vector<int>(4, 0));
    
    std::cout << "\nRows 3x4 with zeros:" << std::endl;
    for (int i = 0; i < rows.size(); i++) {
        for (int j = 0; j < rows[i].size(); j++) {
            std::cout << rows[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    
    std::vector<std::vector<int>> vec2d;
    
    vec2d.push_back({1, 2, 3});
    vec2d.push_back({4, 5});
    vec2d.push_back({6, 7, 8, 9});
    
    std::cout << "\nJagged array:" << std::endl;
    for (int i = 0; i < vec2d.size(); i++) {
        for (int j = 0; j < vec2d[i].size(); j++) {
            std::cout << vec2d[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    
    std::vector<std::vector<int>> mat(2, std::vector<int>(2, 0));
    
    mat[0][0] = 10;
    mat[0][1] = 20;
    mat[1][0] = 30;
    mat[1][1] = 40;
    
    std::cout << "\nManual assignment:" << std::endl;
    for (int i = 0; i < mat.size(); i++) {
        for (int j = 0; j < mat[i].size(); j++) {
            std::cout << mat[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    
    std::cout << "\nFirst row: ";
    for (int j = 0; j < mat[0].size(); j++) {
        std::cout << mat[0][j] << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "Element at (1,1): " << mat[1][1] << std::endl;
    
    std::cout << "Number of rows: " << mat.size() << std::endl;
    std::cout << "Number of columns in row 0: " << mat[0].size() << std::endl;
    
    return 0;
}