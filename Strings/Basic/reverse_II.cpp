class Solution{	
	public:		
		void reverseString(vector<char>& s){
			//your code goes here
            int i=0,j=(s.size()-1);
            while(i<j){
                swap(s[i],s[j]);
                i++;
                j--;
            }        
};