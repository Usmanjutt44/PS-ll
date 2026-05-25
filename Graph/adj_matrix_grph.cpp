#include<iostream>
using namespace std;

class graph{
	private:
		int graphArr[03][03];
	public:
		void createGraph(){	
			for(int r=0; r<3; r++){
				for(int c=0; c<3; c++){
					graphArr[r][c] = 0;
					cout<<graphArr[r][c]<<"    ";
				}
				cout<<endl;
			}
			cout<<"\n \n"<<endl;
		}
		
		int addEdge(int x, int y, int weight){
			if((x>=0 && x<3) && (y>=0 && y<3)){
				graphArr[x][y] = weight;
				graphArr[y][x] = weight;
			}			
		}
		
		void deleteEdge(int x, int y){
    if((x >= 0 && x < 3) && (y >= 0 && y < 3)){
        graphArr[x][y] = 0;
        graphArr[y][x] = 0;
        cout << "Edge deleted between " << x << " and " << y << endl;
    }
    else{
        cout << "Invalid vertices!" << endl;
    }
}

		
		void showGraph(){
			for(int r=0; r<3; r++){
				for(int c=0; c<3; c++){
					cout<<graphArr[r][c]<<"    ";
				}
				cout<<endl;
			}
			cout<<"\n \n"<<endl;
		}
		
};
int main(){
	graph obj;
	int weight;
	obj.createGraph();
	
	cout<<"Enter the weight: ";
	cin>>weight;
	
	obj.addEdge(0,1 , weight);
	obj.addEdge(0,2 , weight);


	
	obj.showGraph();
		
	return 0;
}
