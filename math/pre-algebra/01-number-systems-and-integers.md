# Module 1: Number Systems, Number Lines & Integer Operations

## Part 1: Theory & Intuition

### 1. The Hierarchy of Real Numbers
Math builds numbers in layers, each invented to solve a problem the previous layer couldn't handle:

1. **Natural Numbers ($\mathbb{N}$):** $\{1, 2, 3, 4, \dots\}$ — Used for counting.
   - *Limitation:* You can't represent "nothing" or subtract a number from itself ($3 - 3 = ?$).
2. **Whole Numbers ($\mathbb{W}$):** $\{0, 1, 2, 3, \dots\}$ — Adds zero ($0$).
   - *Limitation:* You can't subtract a larger number from a smaller one ($3 - 5 = ?$).
3. **Integers ($\mathbb{Z}$):** $\{\dots, -3, -2, -1, 0, 1, 2, 3, \dots\}$ — Adds negative whole numbers.
   - *Limitation:* You can't divide evenly when a number isn't a multiple ($3 \div 4 = ?$).
4. **Rational Numbers ($\mathbb{Q}$):** Any number that can be written as a fraction $\frac{a}{b}$ where $a, b$ are integers and $b \neq 0$. Examples: $\frac{1}{2}, -3, 0.75, 0.\overline{3}$.
   - *Limitation:* Some lengths/ratios cannot be written as fractions (e.g., the diagonal of a $1 \times 1$ square is $\sqrt{2}$).
5. **Irrational Numbers:** Numbers with non-terminating, non-repeating decimals (e.g., $\pi, \sqrt{2}, e$).
6. **Real Numbers ($\mathbb{R}$):** All rational and irrational numbers combined—every single point on the continuous number line.

---

### 2. The Number Line & Absolute Value
Think of the number line as a ruler extending infinitely in both directions from $0$:
- Moving **right** increases value ($+$).
- Moving **left** decreases value ($-$).
- **Inequality rule:** $a < b$ simply means "$a$ is to the left of $b$ on the number line." So $-10 < -2$ because $-10$ is further left!

**Absolute Value ($|x|$):**
The **distance** of $x$ from $0$ on the number line. Since distance is never negative:
- $|5| = 5$
- $|-5| = 5$
- $|0| = 0$

**Additive Inverse (Opposites):**
Every number $a$ has an opposite $-a$ such that:
$$a + (-a) = 0$$
Geometrically, walking $a$ steps right and then $a$ steps left brings you back to $0$.

---

### 3. Why Integer Arithmetic Works the Way It Does

#### A. Addition
- **Same signs:** Add the distances (absolute values) and keep the sign.
  - $-4 + (-7) = -11$ (walk $4$ left, then $7$ more left = $11$ left).
- **Opposite signs:** Subtract the smaller distance from the larger distance, and keep the sign of the number with the larger absolute value.
  - $-9 + 4 = -5$ (walk $9$ left, then $4$ right; you're still $5$ to the left of $0$).

#### B. Subtraction: "Add the Opposite"
Subtraction is defined as adding the additive inverse:
$$a - b = a + (-b)$$
**Why does $5 - (-3) = 5 + 3 = 8$?**
- Method 1 (Number line direction): Subtracting means "face left / reverse." A negative number means "walk backward." Facing left and walking backward moves you **right** (positive!).
- Method 2 (Difference = Distance): $a - b$ measures the directed distance from $b$ to $a$. How far and in what direction do you travel to get from $-3$ up to $5$? You travel $+8$ units!

#### C. Multiplication & Division: Why $(-)\times(-) = (+)$
Multiplication $3 \times 4$ means "3 groups of 4."
- **Positive $\times$ Negative:** $3 \times (-4) = (-4) + (-4) + (-4) = -12$.
- **Negative $\times$ Positive:** By symmetry (commutativity), $(-3) \times 4 = -12$.
- **Negative $\times$ Negative:** Why is $(-3) \times (-4) = +12$?
  Look at the pattern when we hold $-3$ constant and decrease the second factor by $1$ each step:
  - $(-3) \times 2 = -6$
  - $(-3) \times 1 = -3$ *(increased by $3$)*
  - $(-3) \times 0 = 0$ *(increased by $3$)*
  - $(-3) \times (-1) = +3$ *(must increase by $3$ to preserve the distributive law!)*
  - $(-3) \times (-2) = +6$
  - $(-3) \times (-4) = +12$

**Sign Rules for Multiplication & Division:**
- **Same signs** $\rightarrow$ **Positive**
- **Different signs** $\rightarrow$ **Negative**

> **Watch out for Zero!**
> - $\frac{0}{5} = 0$ (0 divided among 5 people is 0 each).
> - $\frac{5}{0}$ is **undefined** (there is no number $x$ such that $0 \cdot x = 5$).

---

## Part 2: Worked Examples

1. **Evaluate:** $-14 + 9 - (-6)$
   - Rewrite subtraction of a negative as addition: $-14 + 9 + 6$
   - Left to right: $(-14 + 9) + 6 = -5 + 6 = 1$

2. **Evaluate:** $(-6)(-5) \div (-3)$
   - Left to right: $(-6)(-5) = 30$ (same signs $\rightarrow$ positive)
   - $30 \div (-3) = -10$ (different signs $\rightarrow$ negative)

3. **Evaluate:** $|-8 + 3| - |-4|$
   - Inside first absolute value: $|-5| - |-4|$
   - Take absolute values: $5 - 4 = 1$

---

## Part 3: Practice Exercises (40 Problems)

Solve all of these on paper without a calculator. Check your work in [01-answers.md](01-answers.md) only after finishing!

### Set A: Classification & Number Sense (Warm-Up)
1. List all sets ($\mathbb{N}, \mathbb{W}, \mathbb{Z}, \mathbb{Q}, \text{Irrational}, \mathbb{R}$) that each number belongs to:
   - (a) $7$
   - (b) $0$
   - (c) $-12$
   - (d) $\frac{3}{5}$
   - (e) $\sqrt{5}$
2. Order from least to greatest: $-4, \; 0, \; -11, \; 3, \; -1, \; |-6|$
3. Insert $<$, $>$, or $=$ between each pair:
   - (a) $-8 \;\underline{\quad}\; -3$
   - (b) $|-9| \;\underline{\quad}\; |9|$
   - (c) $-|-4| \;\underline{\quad}\; -3$
   - (d) $0 \;\underline{\quad}\; -100$

### Set B: Integer Addition & Subtraction (Core Fluency)
4. $13 + (-21)$
5. $-18 + (-14)$
6. $-27 + 40$
7. $9 - 17$
8. $-8 - 15$
9. $12 - (-9)$
10. $-16 - (-25)$
11. $-31 - (-11)$
12. $0 - (-42)$
13. $-19 + 19 - 7$
14. $14 - 23 + (-8) - (-12)$
15. $-50 - (-30) + (-15) - 5$

### Set C: Integer Multiplication & Division (Core Fluency)
16. $(-7)(8)$
17. $(-9)(-6)$
18. $12 \times (-4)$
19. $(-15)(0)(-8)$
20. $(-1)^5$
21. $(-1)^6$
22. $-56 \div 7$
23. $-72 \div (-9)$
24. $84 \div (-12)$
25. $0 \div (-17)$
26. $(-4)(-3)(-2)$
27. $(-36 \div 6) \times (-5)$
28. $\frac{(-8)(-9)}{-12}$
29. $\frac{-48}{(-2)(-3)(4)}$

### Set D: Absolute Value & Multi-Step Mixing
30. $|-15| + |-4|$
31. $|-12 - 5|$
32. $-|7 - 19|$
33. $| -8 + 2 | - | 3 - 10 |$
34. $(-3)|-6 + 2| + 10$
35. $\frac{|-24|}{-6} - (-3)^2$ *(Note: $(-3)^2 = (-3)(-3)$)*

### Set E: Applied & Challenge Problems
36. **Elevation:** A submarine is at $-240\text{ m}$ (below sea level). It rises $85\text{ m}$, then dives $130\text{ m}$. What is its new elevation?
37. **Temperature:** At midnight the temperature was $-6^\circ\text{C}$. By noon it rose $14^\circ\text{C}$, and by evening it dropped $11^\circ\text{C}$. What was the evening temperature?
38. **Bank Balance:** You have $\$45$ in an account. You make two purchases of $\$38$ each, then deposit $\$50$. What is your final balance?
39. **Missing Integer:** Find two integers whose sum is $-3$ and whose product is $-28$.
40. **Pattern & Proof:** Explain in one sentence why $(-2) \times (-5)$ cannot equal $-10$ if we already know $(-2) \times 5 = -10$ and $(-2) \times 0 = 0$.

---

## Part 4: Reading Documentation & Further Study
- **Textbook:** *OpenStax Prealgebra 2e* — Chapter 1 (Whole Numbers) & Chapter 3 (Integers): [openstax.org/books/prealgebra-2e](https://openstax.org/books/prealgebra-2e/pages/3-introduction-to-integers)
- **Intuition:** *BetterExplained* — [Rethinking Arithmetic: A Visual Guide](https://betterexplained.com/articles/rethinking-arithmetic-a-visual-guide/) and [Why Negative × Negative = Positive](https://betterexplained.com/articles/a-visual-intuitive-guide-to-imaginary-numbers/)
- **Reference:** *Math is Fun* — [The Evolution of Numbers](https://www.mathsisfun.com/numbers/evolution-of-numbers.html) & [Absolute Value](https://www.mathsisfun.com/numbers/absolute-value.html)
