class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        
        map<string,int> dictionary;
        for(int i=0;i<wordList.size();i++){
            dictionary[wordList[i]]++;
        }
        priority_queue<pair<int,string>, vector<pair<int,string>>,greater<pair<int,string>>> minheap;
        minheap.push({0,beginWord});
        map<string,int> distance;
        while(minheap.size()!=0){

            pair<int,string> front=minheap.top();
            minheap.pop();
            string word=front.second;
            int d=front.first;
            for(int i=0;i<word.size();i++){
                char temp=word[i];
                for(char ch='a';ch<='z';ch++){
                   word[i]=ch;
                   if(dictionary.find(word)!=dictionary.end()){
                      if(distance.find(word)!=distance.end()){
                        if(d+1<distance[word]){
                            distance[word]=d+1;
                            minheap.push({d+1,word});
                        }
                      }
                      else{
                        minheap.push({d+1,word});
                        distance[word]=d+1;
                      } 
                   }
                }
                word[i]=temp;
            }
        }
        if(distance.find(endWord)!=distance.end()){
            return distance[endWord]+1;
        }
        return 0;
    }
};
