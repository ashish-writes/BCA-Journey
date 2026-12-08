Digital Principles
---

1. DIGITAL SIGNALS
   ---------------

Definition

A digital signal is a type of signal that represents information using discrete values. In digital computers, information is represented using binary digits 0 and 1.

Binary Values

- 0 = LOW (OFF)
- 1 = HIGH (ON)

These two values are called binary digits or bits.

Characteristics of Digital Signals

1. Discrete Values: Digital signals use separate values, commonly 0 and 1.
2. Noise Resistance: They can tolerate some unwanted disturbances while maintaining correct logic values.
3. Easy Storage: Digital information can be stored in computer memory.
4. Easy Processing: Digital circuits can process binary information.
5. Accuracy: They support reliable and repeatable processing.

Examples

- Computers
- Digital watches
- Calculators

Difference Between Analog and Digital Signals

Analog Signal| Digital Signal
Continuous signal| Discrete signal
Continuously changing values| Uses distinct values
More sensitive to noise| Generally more resistant to noise

Conclusion

Digital signals are important in computer systems because they allow information to be represented, stored and processed using binary digits.

---

Lesson Status: Completed

2. DIGITAL LOGIC
   -------------


   2.1 Introduction to Digital Logic

Digital Logic is the foundation of digital computers. It deals with binary values 0 and 1 and uses logic gates to perform logical operations.

Binary Values

- 0 = LOW (OFF)
- 1 = HIGH (ON)

   2.2 Logic Gates

A logic gate is an electronic circuit that performs a logical operation on one or more binary inputs and produces a single binary output.

There are seven commonly used logic gates:

1. AND Gate
2. OR Gate
3. NOT Gate
4. NAND Gate
5. NOR Gate
6. XOR Gate
7. XNOR Gate

---

   1. AND GATE

Definition: An AND gate is a digital logic gate that produces output 1 only when all its inputs are 1. Otherwise, the output is 0.

Boolean Expression:

Y = A · B

Truth Table:

A| B| Output (Y)
0| 0| 0
0| 1| 0
1| 0| 0
1| 1| 1

Example: If both inputs are ON (1), the output will be ON (1).

---

   2. OR GATE

Definition: An OR gate is a digital logic gate that produces output 1 when at least one input is 1. It produces output 0 only when all inputs are 0.

Boolean Expression:

Y = A + B

Truth Table:

A| B| Output (Y)
0| 0| 0
0| 1| 1
1| 0| 1
1| 1| 1

Example: If at least one input is ON (1), the output will be ON (1).

---

3. NOT GATE

Definition: A NOT gate is a digital logic gate that produces the opposite or complement of its input. It is also known as an Inverter.

Boolean Expression:

Y = A̅

Truth Table:

A| Output (Y)
0| 1
1| 0

Example: If the input is 0, the output will be 1, and vice versa.

---

   4. NAND GATE

Definition: A NAND gate is a combination of an AND gate followed by a NOT gate. It produces output 0 only when all inputs are 1. Otherwise, the output is 1.

Boolean Expression:

Y = (A · B)̅

Truth Table:

A| B| Output (Y)
0| 0| 1
0| 1| 1
1| 0| 1
1| 1| 0

Important: NAND is called a Universal Gate.

---

   5. NOR GATE

Definition: A NOR gate is a combination of an OR gate followed by a NOT gate. It produces output 1 only when all inputs are 0. Otherwise, the output is 0.

Boolean Expression:

Y = (A + B)̅

Truth Table:

A| B| Output (Y)
0| 0| 1
0| 1| 0
1| 0| 0
1| 1| 0

Important: NOR is also called a Universal Gate.

---

   6. XOR GATE

Definition: An XOR gate is known as an Exclusive-OR gate. It produces output 1 when its inputs are different and output 0 when its inputs are the same.

Boolean Expression:

Y = A ⊕ B

Truth Table:

A| B| Output (Y)
0| 0| 0
0| 1| 1
1| 0| 1
1| 1| 0

Example: Different inputs produce output 1.

---

   7. XNOR GATE

Definition: An XNOR gate is known as an Exclusive-NOR gate. It produces output 1 when its inputs are the same and output 0 when they are different.

Boolean Expression:

Y = (A ⊕ B)̅

Truth Table:

A| B| Output (Y)
0| 0| 1
0| 1| 0
1| 0| 0
1| 1| 1

Example: Same inputs produce output 1.

---

   2.3 Comparison of Logic Gates

Logic Gate| Boolean Expression| Output 1 Condition
AND| A · B| Both inputs are 1
OR| A + B| At least one input is 1
NOT| A̅| Input is 0
NAND| (A · B)̅| At least one input is 0
NOR| (A + B)̅| Both inputs are 0
XOR| A ⊕ B| Inputs are different
XNOR| (A ⊕ B)̅| Inputs are the same

   2.4 Universal Gates

NAND and NOR gates are called Universal Gates because all basic logic gates can be constructed using only NAND gates or only NOR gates.

   2.5 Applications of Logic Gates

   1. Digital computers
   2. Calculators
   3. Arithmetic circuits
   4. Memory circuits
   5. Digital control systems

   2.6 Conclusion

   Logic gates are the basic building blocks of digital electronic circuits. They perform logical operations using          binary values 0 and 1.


3. Digital Computers
   -----------------

   Notes will be added here.

5. Von Neumann Architecture

   Notes will be added here.

---

Maintained by: Ashish Sabar
