#include<iostream>
using namespace std;
int main(){
for(int i=1;i<=4;i++){
    for(int j=1;j<=2;j++){
        cout<<"Good Morning"<<endl;
        //Total inner loop executions = 4 × 2 = 8.
    }
}
}
/*- int i=1 → Starts from 1.
- i<=4 → Runs until 4.
- i++ → Increases i by 1.
- Meaning: Executes 4 times (4 rows).
*/

/*- int j=1 → Starts from 1.
- j<=2 → Runs until 2.
- j++ → Increases j by 1.
- Meaning: Executes 2 times for every outer loop iteration (2 columns).
*/

//Outer loop controls rows; inner loop controls columns.