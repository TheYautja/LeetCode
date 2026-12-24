// Last updated: 12/24/2026, 3:38:48 PM
class Solution {
  List<int> findDegrees(List<List<int>> matrix) {
    List<int> deg = [];
    for(int i = 0; i < matrix.length; i++){
        int sum = 0;
        for(int j = 0; j < matrix.length; j++){
            sum += matrix[i][j];
        }
        deg.add(sum);
        sum = 0;
    }
    return deg;
  }
}