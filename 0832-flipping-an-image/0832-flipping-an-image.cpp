class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int n=image.size();
        int temp;
        for(int i=0;i<n;i++){
            int p=0;
            int q=n-1;
            while(p<q){
                int temp=image[i][p];
                image[i][p]=image[i][q];
                image[i][q]=temp;
                if(image[i][p]==1) image[i][p]=0;
                else image[i][p]=1;
                if(image[i][q]==1) image[i][q]=0;
                else image[i][q]=1;
                p++;
                q--;
            }
            if(n%2!=0){
                if(image[i][n/2]==0) image[i][n/2]=1;
                else image[i][n/2]=0;
            }
        }
        return image;
    }
};