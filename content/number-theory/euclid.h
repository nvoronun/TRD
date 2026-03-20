/**
 * Author: Unknown
 * Date: 2002-09-15
 * Source: predates tinyKACTL
 * Description: находит 2 чила $x$ и $y$, такие что $ax+by=\gcd(a,b)$.
 * Если $a$ И $b$ взаимно просты, то $x$ это обратный элемент $a \pmod{b}$.
 */
#pragma once

ll euclid(ll a, ll b, ll &x, ll &y) {
	if (!b) return x = 1, y = 0, a;
	ll d = euclid(b, a % b, y, x);
	return y -= a/b * x, d;
}
