# P-code Listing: `FUN_006b8200`

> **Function:** `FUN_006b8200` | **Entry:** `0x6b8200` | **Total ops:** 631

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6b8202` | **CBRANCH** | `` | `(ram, 0x6b8551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b8202` | **COPY** | `(unique, 0x100005e6, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6b8208` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6b820d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6b8212` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6b8217` | **CALL** | `(unique, 0x10000606, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 7 | `0x6b8217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6b8217` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6b8217` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b8217` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b8217` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b8217` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b8217` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b8217` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6b821c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x6b821e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6b821e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6b8221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6b8221` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x6b8233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 21 | `0x6b8233` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b8233` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b8233` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6b8233` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b8233` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6b8233` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b8233` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6b823b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 29 | `0x6b823b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b823b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b823b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b823b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b823b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b823b` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b823b` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6b8244` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x6b8247` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 38 | `0x6b8249` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x6b8249` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6b824e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x6b8254` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 42 | `0x6b8254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6b8254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6b8257` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 45 | `0x6b8257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6b8257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6b825e` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x6b8268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x6b8274` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x6b8281` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x6b8289` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 52 | `0x6b8289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6b8289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6b828c` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 55 | `0x6b828c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6b828c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6b829f` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x6b82a7` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x6b82af` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000e2, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x6b82bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000011...` | Store value to memory address |
| 61 | `0x6b82bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6b82c5` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 63 | `0x6b82c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 64 | `0x6b82c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6b82c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6b82d0` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 67 | `0x6b82d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x6b82d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b82d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6b82d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 71 | `0x6b82d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b82d3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b82d3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b82d3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b82d3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6b82d3` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6b82d3` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6b82db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 79 | `0x6b82db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6b82db` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b82db` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6b82db` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6b82db` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b82db` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b82db` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x6b82e0` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x6b82e3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 88 | `0x6b82e5` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x6b82e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6b82ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x6b82f0` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 92 | `0x6b82f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6b82f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6b82f3` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 95 | `0x6b82f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6b82f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6b82fe` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x6b830a` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x6b8312` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x6b8321` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000016...` | Store value to memory address |
| 101 | `0x6b8321` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6b832b` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 103 | `0x6b832b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 104 | `0x6b832b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b832b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6b8336` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 107 | `0x6b8336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 108 | `0x6b8336` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b8336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6b8339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 111 | `0x6b8339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b8339` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b8339` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b8339` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b8339` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b8339` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b8339` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6b8341` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 119 | `0x6b8341` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b8341` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b8341` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b8341` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b8341` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b8341` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b8341` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6b8346` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x6b8349` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 128 | `0x6b834b` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 129 | `0x6b834b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6b8350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x6b8356` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 132 | `0x6b8356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6b8356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6b8359` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 135 | `0x6b8359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6b8359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6b8364` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x6b8372` | **FLOAT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x6b837b` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x6b8387` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100001b...` | Store value to memory address |
| 141 | `0x6b8387` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x6b8391` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 143 | `0x6b8391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 144 | `0x6b8391` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6b8391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6b839c` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 147 | `0x6b839c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 148 | `0x6b839c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6b839c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6b839f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 151 | `0x6b839f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b839f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6b839f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6b839f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6b839f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b839f` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b839f` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6b83a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 159 | `0x6b83a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6b83a7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6b83a7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6b83a7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b83a7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b83a7` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b83a7` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6b83b0` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100000c2, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x6b83b6` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x6b83bd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 169 | `0x6b83bf` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(unique, 0x100000ce, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x6b83c5` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 171 | `0x6b83c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6b83ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x6b83d7` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 174 | `0x6b83d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6b83d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6b83de` | **FLOAT_MULT** | `(unique, 0x10000216, 4)` | `(unique, 0x100000e2, 4), (const, 0x3f2ac083, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x6b83e4` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 178 | `0x6b83e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6b83e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6b83f9` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001d6, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x6b8401` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000020a, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x6b840f` | **FLOAT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000216, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x6b841b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000023...` | Store value to memory address |
| 184 | `0x6b841b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x6b8425` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 186 | `0x6b8425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 187 | `0x6b8425` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b8425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6b8430` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 190 | `0x6b8430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 191 | `0x6b8430` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6b8430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6b8433` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 194 | `0x6b8433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6b8433` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6b8433` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6b8433` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000020a, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6b8433` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000216, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6b8433` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6b8433` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x6b843e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 202 | `0x6b843e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b843e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b843e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6b843e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6b843e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6b843e` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6b843e` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x6b8447` | **FLOAT_MULT** | `(unique, 0x10000256, 4)` | `(unique, 0x100000c2, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x6b844d` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x6b8450` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 212 | `0x6b8452` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 213 | `0x6b8452` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6b845f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x6b8461` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(unique, 0x100000ce, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x6b846b` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 217 | `0x6b846b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x6b846b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6b846e` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 220 | `0x6b846e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6b846e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6b8488` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x100000e2, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x6b8496` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000256, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x6b849e` | **FLOAT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4), (unique, 0x1000028a, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x6b84a6` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x10000296, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x6b84b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100002b...` | Store value to memory address |
| 227 | `0x6b84b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x6b84bc` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 229 | `0x6b84bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 230 | `0x6b84bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b84bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6b84c7` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 233 | `0x6b84c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 234 | `0x6b84c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b84c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6b84cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 237 | `0x6b84cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6b84cc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b84cc` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000296, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6b84cc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100005e2, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b84cc` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100005f2, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b84cc` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b84cc` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b84cc` | **COPY** | `(unique, 0x100005e2, 4)` | `(unique, 0x1000028a, 4)` | Direct copy/assignment of a value |
| 245 | `0x6b84cc` | **COPY** | `(unique, 0x100005f2, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x6b84d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x6b84d3` | **CBRANCH** | `` | `(ram, 0x6b8551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6b84d3` | **COPY** | `(unique, 0x100005ea, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x6b84db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 250 | `0x6b84db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b84db` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6b84db` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6b84db` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6b84db` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b84db` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6b84db` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6b84e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 258 | `0x6b84e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6b84e3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6b84e3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b84e3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b84e3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b84e3` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b84e3` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x6b84ec` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x6b84ef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 267 | `0x6b84f4` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 268 | `0x6b84f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6b84f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x6b84ff` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 271 | `0x6b84ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6b84ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6b8502` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 274 | `0x6b8502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x6b8502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6b8511` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x10000256, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x6b8521` | **FLOAT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000028a, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x6b8525` | **COPY** | `(stack, 0x50, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x6b852d` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(stack, 0x48, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x6b8539` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000030...` | Store value to memory address |
| 281 | `0x6b8539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x6b8543` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 283 | `0x6b8543` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 284 | `0x6b8543` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6b8543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6b854e` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 287 | `0x6b854e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 288 | `0x6b854e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6b854e` | **COPY** | `(unique, 0x100005ee, 4)` | `(unique, 0x1000028a, 4)` | Direct copy/assignment of a value |
| 290 | `0x6b854e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6b8551` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(register, 0xc, 4), (const, 0x7b4, 4)` | Integer addition |
| 292 | `0x6b8551` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x6b8551` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100005ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (stack, 0x134, 4), (stack, 0x134, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6b8551` | **MULTIEQUAL** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (stack, 0x13c, 4), (stack, 0x13c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6b8551` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6b8557` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x6b8559` | **CBRANCH** | `` | `(ram, 0x6b88b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6b8559` | **COPY** | `(unique, 0x100005d6, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| 304 | `0x6b8559` | **COPY** | `(unique, 0x100005fa, 4)` | `(stack, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x6b8563` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x6b8567` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(stack, 0x3c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6b856e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x6b8573` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x6b857c` | **CALL** | `(unique, 0x1000068e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 310 | `0x6b857c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6b857c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000316, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6b857c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6b857c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6b857c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6b857c` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6b857c` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6b857c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6b8581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x6b8583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x6b8583` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x6b858a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6b858a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x6b8598` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 324 | `0x6b8598` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6b8598` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6b8598` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6b8598` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6b8598` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6b8598` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6b8598` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x6b85a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 332 | `0x6b85a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b85a0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b85a0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b85a0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b85a0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b85a0` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6b85a0` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x6b85a9` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 340 | `0x6b85ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 341 | `0x6b85ae` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 342 | `0x6b85ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x6b85b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 344 | `0x6b85b9` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 345 | `0x6b85b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x6b85b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6b85bc` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 348 | `0x6b85bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x6b85bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6b85c3` | **FLOAT_SUB** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 351 | `0x6b85cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x6b85d9` | **FLOAT_SUB** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 353 | `0x6b85e6` | **FLOAT_SUB** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 354 | `0x6b85ee` | **INT_ADD** | `(unique, 0x1000069e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 355 | `0x6b85ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x6b85ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6b85f1` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 358 | `0x6b85f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x6b85f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6b8604` | **FLOAT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (unique, 0x10000346, 4)` | Floating-point addition |
| | | | | | |
| 361 | `0x6b860c` | **FLOAT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000352, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x6b8614` | **FLOAT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x10000366, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 363 | `0x6b8620` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100003a...` | Store value to memory address |
| 364 | `0x6b8620` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x6b862a` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 366 | `0x6b862a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 367 | `0x6b862a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b862a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6b8635` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 370 | `0x6b8635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 371 | `0x6b8635` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b8635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6b8638` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 374 | `0x6b8638` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b8638` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b8638` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6b8638` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6b8638` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b8638` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b8638` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x6b8640` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 382 | `0x6b8640` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b8640` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6b8640` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6b8640` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6b8640` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b8640` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6b8640` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x6b8645` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 390 | `0x6b8648` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 391 | `0x6b864a` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 392 | `0x6b864a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6b864f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x6b8655` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 395 | `0x6b8655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x6b8655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6b8658` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 398 | `0x6b8658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x6b8658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x6b8663` | **FLOAT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (unique, 0x10000346, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x6b8671` | **FLOAT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000352, 4)` | Floating-point addition |
| | | | | | |
| 402 | `0x6b867a` | **FLOAT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (unique, 0x10000366, 4)` | Floating-point addition |
| | | | | | |
| 403 | `0x6b8686` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100003f...` | Store value to memory address |
| 404 | `0x6b8686` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x6b8690` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 406 | `0x6b8690` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 407 | `0x6b8690` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6b8690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6b869b` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 410 | `0x6b869b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 411 | `0x6b869b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6b869b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6b869e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 414 | `0x6b869e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6b869e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6b869e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b869e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b869e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6b869e` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6b869e` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x6b86a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 422 | `0x6b86a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6b86a6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b86a6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6b86a6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b86a6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b86a6` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b86a6` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x6b86ab` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 430 | `0x6b86ae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 431 | `0x6b86b0` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 432 | `0x6b86b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x6b86b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 434 | `0x6b86bb` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 435 | `0x6b86bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x6b86bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6b86be` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 438 | `0x6b86be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x6b86be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x6b86c9` | **FLOAT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000346, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x6b86d7` | **FLOAT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x17200, 4), (unique, 0x10000352, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x6b86e0` | **FLOAT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4), (unique, 0x10000366, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x6b86ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000044...` | Store value to memory address |
| 444 | `0x6b86ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x6b86f6` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 446 | `0x6b86f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 447 | `0x6b86f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b86f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6b8701` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 450 | `0x6b8701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 451 | `0x6b8701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b8701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x6b8704` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 454 | `0x6b8704` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b8704` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b8704` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b8704` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b8704` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b8704` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b8704` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x6b870c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 462 | `0x6b870c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6b870c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b870c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b870c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b870c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b870c` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b870c` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x6b8715` | **FLOAT_MULT** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000346, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x6b871b` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 471 | `0x6b8722` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 472 | `0x6b8724` | **FLOAT_MULT** | `(unique, 0x1000048e, 4)` | `(unique, 0x10000352, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x6b872a` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 474 | `0x6b872a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6b872f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 476 | `0x6b873c` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 477 | `0x6b873c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x6b873c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x6b8743` | **FLOAT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000366, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x6b8749` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 481 | `0x6b8749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x6b8749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6b875b` | **FLOAT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000045a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 484 | `0x6b8763` | **FLOAT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000048e, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x6b8771` | **FLOAT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x1000049a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 486 | `0x6b877d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100004b...` | Store value to memory address |
| 487 | `0x6b877d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x6b8787` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 489 | `0x6b8787` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 490 | `0x6b8787` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6b8787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6b8795` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 493 | `0x6b8795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 494 | `0x6b8795` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b8795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6b8798` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 497 | `0x6b8798` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b8798` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b8798` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x1000048e, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b8798` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b8798` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x1000049a, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b8798` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b8798` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x6b87a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 505 | `0x6b87a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b87a3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b87a3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b87a3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b87a3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b87a3` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6b87a3` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x6b87ac` | **FLOAT_MULT** | `(unique, 0x100004da, 4)` | `(unique, 0x10000346, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x6b87b2` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 514 | `0x6b87b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 515 | `0x6b87b7` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 516 | `0x6b87b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x6b87c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 518 | `0x6b87c6` | **FLOAT_MULT** | `(unique, 0x1000050e, 4)` | `(unique, 0x10000352, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 519 | `0x6b87d0` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 520 | `0x6b87d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x6b87d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x6b87d3` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 523 | `0x6b87d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x6b87d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x6b87ed` | **FLOAT_MULT** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000366, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 526 | `0x6b87fb` | **FLOAT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 527 | `0x6b8803` | **FLOAT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (unique, 0x1000050e, 4)` | Floating-point addition |
| | | | | | |
| 528 | `0x6b880b` | **FLOAT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x1000051a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 529 | `0x6b8817` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000053...` | Store value to memory address |
| 530 | `0x6b8817` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x6b8821` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 532 | `0x6b8821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 533 | `0x6b8821` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6b8821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x6b882c` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 536 | `0x6b882c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 537 | `0x6b882c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6b882c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6b8831` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 540 | `0x6b8831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6b8831` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6b8831` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100005d2, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6b8831` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100004da, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6b8831` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100005f6, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6b8831` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6b8831` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6b8831` | **COPY** | `(unique, 0x100005d2, 4)` | `(unique, 0x1000050e, 4)` | Direct copy/assignment of a value |
| 548 | `0x6b8831` | **COPY** | `(unique, 0x100005f6, 4)` | `(unique, 0x1000051a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x6b8836` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 550 | `0x6b8838` | **CBRANCH** | `` | `(ram, 0x6b88b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6b8838` | **COPY** | `(unique, 0x100005da, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| 552 | `0x6b8838` | **COPY** | `(unique, 0x100005fe, 4)` | `(stack, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x6b8840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8)` | Direct function call |
| 554 | `0x6b8840` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b8840` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b8840` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b8840` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b8840` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b8840` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b8840` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x6b8848` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8)` | Direct function call |
| 562 | `0x6b8848` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b8848` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b8848` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b8848` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b8848` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b8848` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b8848` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x6b8851` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 570 | `0x6b8854` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 571 | `0x6b8859` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 572 | `0x6b8859` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x6b885e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 574 | `0x6b8864` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 575 | `0x6b8864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x6b8864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x6b8867` | **INT_ADD** | `(unique, 0x10000706, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 578 | `0x6b8867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x6b8867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x6b8876` | **FLOAT_ADD** | `(unique, 0x1000055e, 4)` | `(stack, 0x4c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 581 | `0x6b8886` | **FLOAT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000050e, 4)` | Floating-point addition |
| | | | | | |
| 582 | `0x6b8892` | **FLOAT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x1000051a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 583 | `0x6b889e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000058...` | Store value to memory address |
| 584 | `0x6b889e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x6b88a8` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 586 | `0x6b88a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 587 | `0x6b88a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b88a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x6b88b3` | **INT_ADD** | `(unique, 0x1000070e, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 590 | `0x6b88b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 591 | `0x6b88b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6b88b3` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x1000050e, 4)` | Direct copy/assignment of a value |
| 593 | `0x6b88b3` | **COPY** | `(unique, 0x10000602, 4)` | `(unique, 0x1000051a, 4)` | Direct copy/assignment of a value |
| 594 | `0x6b88b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6b88b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100005fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (stack, 0x134, 4), (stack, 0x134, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6b88b6` | **MULTIEQUAL** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (stack, 0x13c, 4), (stack, 0x13c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x6b88bd` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(register, 0xc, 4), (const, 0x7b4, 4)` | Integer addition |
| 603 | `0x6b88bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 604 | `0x6b88bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6b88bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x6b88c4` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(register, 0xc, 4), (const, 0x7b5, 4)` | Integer addition |
| 607 | `0x6b88c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 608 | `0x6b88c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6b88c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x6b88cb` | **INT_AND** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 611 | `0x6b88d3` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 612 | `0x6b88d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b88d3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6b88d3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b88d3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6b88d3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6b88d3` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6b88d3` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x6b88dc` | **COPY** | `(stack, 0x13c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x6b88e7` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 621 | `0x6b88e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6b88e7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b88e7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6b88e7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6b88e7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6b88e7` | **INDIRECT** | `(stack, 0x134, 4)` | `(stack, 0x134, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6b88e7` | **INDIRECT** | `(stack, 0x13c, 4)` | `(stack, 0x13c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x6b8921` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x134, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x6b892e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 630 | `0x6b892e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |