/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: реализация случайно перестановки и случайного заполнения массива
 * Status: stress-tested
 */

#pragma once
void rand_arr(int size, vector<int> &arr, int val) {
	srand(time(0));

	for (int i = 0; i < size; ++i) {
		arr[i] = 1 + (rand() % val); 
	}
}


void rand_shuffle(vector<int>& arr) {
	std::random_device rd;
	std::mt19937 ran(rd());
	std::shuffle(all(arr), ran);
}