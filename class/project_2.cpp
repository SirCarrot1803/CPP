#include <iostream>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;

string alphabets[13] = { "p", "k", "h", "l", "m", "n", "w", "a", "e", "i", "o", "u", "'"};
string consonants[7] = { "p", "k", "h", "l", "m", "n", "w"};
string vowels[5][2] = { {"a", "ah"}, {"e", "eh"}, {"i", "ee"}, {"o", "oh"}, {"u", "oo"}};
string vowels_group[10][2] = {{"ai", "eye"}, {"ae", "eye"}, {"ao", "ow"}, {"au", "ow"}, {"ei", "ay"}, {"eu", "eh-oo"}, {"iu", "ew"}, {"oi", "oy"}, {"ou", "ow"}, {"ui", "ooey"}};


// void simplify_string(string& input) {
//     string FROM[14] = {
//         "áàảãạăắằẳẵặâấầẩẫậ",
//         "ÁÀẢÃẠĂẮẰẲẴẶÂẤẦẨẪẬ",
//         "éèẻẽẹêếềểễệ",
//         "ÉÈẺẼẸÊẾỀỂỄỆ",
//         "íìỉĩị",
//         "ÍÌỈĨỊ",
//         "óòỏõọôốồổỗộơớờởỡợ",
//         "ÓÒỎÕỌÔỐỒỔỖỘƠỚỜỞỠỢ",
//         "úùủũụưứừửữự",
//         "ÚÙỦŨỤƯỨỪỬỮỰ",
//         "ýỳỷỹỵ",
//         "ÝỲỶỸỴ",
//         "đ",
//         "Đ"};

//     string TO[14] ={
//         "a",
//         "A",
//         "e",
//         "E",
//         "i",
//         "I",
//         "o",
//         "O",
//         "u",
//         "U",
//         "y",
//         "Y",
//         "d",
//         "D"};

//     string new_string;
//     for (size_t i = 0; i < input.size(); i++) {
//         char character = input[i];
//         for (size_t j = 0; j< 14; j++){
//             for(size_t k = 0; k < FROM[j].size(); k++){
//                 if (character == FROM[j][k]){
//                     character = TO[j][0];
//                     i++;
//                     break;
//                 }
//             }
//         }
//         new_string += string(1,character);
        
//     }
//     input = new_string;
// }

bool checkInput(string &input){
    string invalid_char;
    // cout<<"Please input Hawaiian language: ";
    getline(cin, input);
    string initial_input = input;
    // simplify_string(input);
    transform(input.begin(), input.end(), input.begin(),::tolower);
    bool isValid = false;
    for (size_t i = 0; i<  input.size(); i++){
        if (input[i] == ' ') continue;

        isValid = false;
        for (size_t j = 0; j< 13; j++){
            if (input[i] == alphabets[j][0]){
                isValid = true;
                break;
            } 
        }
        if (!isValid) {
            invalid_char = string(1,input[i]);
            break;
        }
    }

    if (!isValid) {
        cout<<initial_input<<" contains invalid characters."<<endl;
        return isValid;
    }
    // cout<<"Valid input" <<endl;
    return isValid;


}

string checkConsonants(string input,string letter, bool &check, size_t &position){  //return size of array and array consonantArr      
    if (letter == "'"){
        check = true;
        return "'";
    }
    if (letter == " "){
        check = true;
        return " ";
    }
    for (size_t i = 0; i< 7; i++){
        if (letter == consonants[i]){
            if (letter == "w" && position>0){
                if (string(1,input[position-1]) == "i" || string(1,input[position-1]) == "e"){                  
                    check = true;
                    return "v";
                }
            }
            check = true;
            return letter;
        }
    }
    return "";
};

string checkVowel(string input,string letter,bool &check, size_t &position){
    for (size_t j = 0; j< 5; j++){
        if (letter == vowels[j][0]){
            if (position + 1 < input.size() && (string(1,input[position+1]) == "'" || string(1,input[position+1]) == " ")){
                check = true;
                return vowels[j][1];
            }
            check = true;
            return vowels[j][1]+ "-";
        }
        
    }
    return "";
}

string checkVowelgroup(string input, string letter, bool &check, size_t &position) {
    //kiểm tra group vowels trước
    if (position + 1 < input.size()) {
        string pair = input.substr(position, 2);
        if (string(1,pair[1]) == "'" || string(1,pair[1]) == " ") {    //nếu có "'" or " " ở vị trí 1. EX: "a'" or "a "
            return checkVowel(input, letter, check, position);
        }

        for (size_t i = 0; i < 10; i++) {
            if (pair == vowels_group[i][0]) {
                check = true;
                position += 1;
                if (position + 1 < input.size() && (string(1,input[position + 1]) == " " || string(1,input[position + 1]) == "'")){
                    return vowels_group[i][1];
                }
                return vowels_group[i][1] + "-";
            }
        }

    }

    return checkVowel(input, letter, check, position);
}

int main(){
    string input;
    
    bool validInput = checkInput(input);
    // cout<<input<<endl;
    // cout<<validInput<<endl;
    string pronunciation = "";
    if (validInput){
        for (size_t i = 0; i< input.size(); i++){
            bool check = false;
            pronunciation += checkConsonants(input,string(1,input[i]), check, i);
            if (check == true) continue;
            pronunciation += checkVowelgroup(input,string(1,input[i]), check, i);
        }
        
    }
    if (string(1,pronunciation[pronunciation.size()-1]) == "-"){
        // pronunciation = pronunciation.substr(0,pronunciation.size()-1);  cách này hay cách dưới đều được
        pronunciation[pronunciation.size()-1] = '\n';
    }
    cout<<pronunciation;
    

}