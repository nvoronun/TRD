/**
 * Author: Victor Lecomte, chilli
 * Date: 2019-05-05
 * License: CC0
 * Source: https://vlecomte.github.io/cp-geo.pdf
 * Description:\\
\begin{minipage}{75mm}
Если существует единственная точка пересечения прямых, проходящих через s1,e1
и s2,e2, то возвращается {1, point}. Если точек пересечения не существует, то возвращается {0, (0,0)}, а если существует бесконечное множество, то возвращается {-1,
(0,0)}. Неправильное положение будет возвращено, если P
равно Point<ll>, а точка пересечения не имеет целочисленных
координат. Произведения трёх координат используются на промежуточных этапах, поэтому следите за превышением допустимого значения при использовании int или ll.
\end{minipage}
\begin{minipage}{15mm}
\includegraphics[width=\textwidth]{content/geometry/lineIntersection}
\end{minipage}
 * Usage:
 * 	auto res = lineInter(s1,e1,s2,e2);
 * 	if (res.first == 1)
 * 		cout << "intersection point at " << res.second << endl;
 * Status: stress-tested, and tested through half-plane tests
 */
#pragma once

#include "Point.h"

template<class P>
pair<int, P> lineInter(P s1, P e1, P s2, P e2) {
	auto d = (e1 - s1).cross(e2 - s2);
	if (d == 0) // if parallel
		return {-(s1.cross(e1, s2) == 0), P(0, 0)};
	auto p = s2.cross(e1, e2), q = s2.cross(e2, s1);
	return {1, (s1 * p + e1 * q) / d};
}
