/**
 * Author: Ulf Lundstrom
 * Date: 2009-03-21
 * License: CC0
 * Source: Basic math
 * Description:\\
\begin{minipage}{75mm}
Возвращает знаковое расстояние между точкой p и прямой, содержащей точки a и b. Положительное значение слева и отрицательное справа, если смотреть из точки a в сторону b. a==b даёт nan. P должно быть Point<T> или Point3D<T>, где T, например, double
или long long. В промежуточных шагах используются произведения, поэтому следите
за превышением значения при использовании int или long long.
\end{minipage}
\begin{minipage}{15mm}
\includegraphics[width=\textwidth]{content/geometry/lineDistance}
\end{minipage}
 * Status: tested
 */
#pragma once

#include "Point.h"

template<class P>
double lineDist(const P& a, const P& b, const P& p) {
	return (double)(b-a).cross(p-a)/(b-a).dist();
}
