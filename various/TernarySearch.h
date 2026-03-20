/**
 * Author: Simon Lindholm
 * Date: 2015-05-12
 * License: CC0
 * Source: own work
 * Description: Найдите наименьшее значение i в интервале [a, b], при котором f(a) < . . . < f(i) ≥ · · · ≥ f(b). Чтобы изменить сторону, допускающую нестрогие неравенства, замените символ <, отмеченный (A), на <= и разверните цикл
в точке (B). Чтобы минимизировать f, замените его на >, также в точке (B).
 * Usage:
	int ind = ternSearch(0,n-1,[\&](int i){return a[i];});
 * Time: O(\log(b-a))
 * Status: tested
 */
#pragma once

template<class F>
int ternSearch(int a, int b, F f) {
	assert(a <= b);
	while (b - a >= 5) {
		int mid = (a + b) / 2;
		if (f(mid) < f(mid+1)) a = mid; // (A)
		else b = mid+1;
	}
	rep(i,a+1,b+1) if (f(a) < f(i)) a = i; // (B)
	return a;
}
