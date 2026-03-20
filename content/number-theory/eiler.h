/**
 * Author: Unknown
 * Date: 2002-09-15
 * Source: predates tinyKACTL
 * Description: функция эйлера, вычисление количества взаимнопростых с n от 1 до n
 * (power - бинарная степень)
 */
#pragma once

void eiler() {
	ll ans = 1;
    for (int d = 2; d * d <= n; d++) {
        ll cnt = 0;
        while (n % d == 0) {
            cnt++;
            n /= d;
        }
        if (cnt > 0) ans *= power(d, cnt) - power(d, cnt - 1);
    }
    if (n > 1) ans *= n - 1;
}
