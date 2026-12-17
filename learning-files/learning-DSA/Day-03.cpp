// Unique Email Addresses

/*
in this question my thought was to first iterate till @ then before @ ignore all . with a if and also with an if iterate till the first + then ignore rest .

then depending on that it adds it to a set which only stores orignals and then we return the size of this set.
*/
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        int n = emails.size();
        set<string> s;

        for (int i = 0; i < n; i++) {
            int f = 0; 
            string cs = "";

            for (int j = 0; j < emails[i].size(); j++) {
                if (emails[i][j] == '@') {
                    f = 1;
                }

                if (f == 0) {
                    if (emails[i][j] == '.') {
                        continue;
                    } else if (emails[i][j] == '+') {
                        
                        while (j < emails[i].size() && emails[i][j] != '@') {
                            j++;
                        }
                        j--; 
                    } else {
                        cs += emails[i][j];
                    }
                } else {
                    
                    cs += emails[i][j];
                }
            }

            s.insert(cs);
        }

        return s.size();
    }
};

//. Unique Morse Code Words

/*
what im thinking is ill covert each letter into a morse code combine then do this for each of the words in the array then add it into a unordered_set or a ordered 
cuz they only store orignal values and ignore duplicate ones then return the size of the set.
*/

class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) 
    {
        set<string> clean;
        vector<string> morse = {
            ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",
            ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."
            };
        
        for( int i = 0; i < words.size();i++)
        {
            string combined = "";
            for(int j = 0;j<words[i].size();j++)
                {
                    int idx = words[i][j] - 'a';
                    combined += morse[idx];
                }
            clean.insert(combined);
        }
        return clean.size();
    }
};
