class Solution{	
	public:		
		bool palindromeCheck(string& s){
			//your code goes here
            int i=0;
            int j=static_cast<int>(s.size()-1);
            while(i<j){
                if (s[i]!=s[j]) return false;
                i++;
                j--;
            } 
            return true;
                 
		}
};