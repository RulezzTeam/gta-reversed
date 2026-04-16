_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00556b40`

> **Function:** `FUN_00556b40` | **Entry:** `0x556b40` | **Total ops:** 868

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556070` | `0x556070` | — | [method.md](../FUN_00556070_0x556070/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556b4d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x556b4f` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb76bb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x556b54` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x10000621, 4), (const, 0x25, 4)` | Integer addition |
| 3 | `0x556b54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x556b54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x556b54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x556b54` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x556b54` | **CAST** | `(unique, 0x10000621, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x556b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x556b57` | **CBRANCH** | `` | `(ram, 0x556b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x556b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 11 | `0x556b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x556b5b` | **CBRANCH** | `` | `(ram, 0x556b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x556b5d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x556b63` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x556b6a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000651, 4), (const, 0xb784f8, 4)` | Signed integer less-than (<) |
| 16 | `0x556b6a` | **CBRANCH** | `` | `(ram, 0x556b54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x556b6a` | **CAST** | `(unique, 0x10000651, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x556b6c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x556b6e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb76bdd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x556b73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x556b73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x556b73` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x556b73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x556b75` | **CBRANCH** | `` | `(ram, 0x556c5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x556b7b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x328, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x556b80` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x556b86` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb7851c, 4), (unique, 0x10000655, 4)` | Signed integer less-than (<) |
| 28 | `0x556b86` | **CBRANCH** | `` | `(ram, 0x556b73, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 29 | `0x556b86` | **CAST** | `(unique, 0x10000655, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x556b8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x556b91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x556b91` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x556b96` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x556ba4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x556ba4` | **PTRSUB** | `(unique, 0x10000305, 4)` | `(const, 0x0, 4), (const, 0xb768b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x556bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000629, 4), (stack, 0xc, 4)` | Store value to memory address |
| 37 | `0x556bac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x556bac` | **CAST** | `(unique, 0x10000629, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x556bae` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(register, 0x0, 4), (const, 0xb768bc, 4)` | Integer addition |
| 40 | `0x556bae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 41 | `0x556bae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x556bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x556bb1` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(register, 0x0, 4), (const, 0xb768c0, 4)` | Integer addition |
| 44 | `0x556bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 45 | `0x556bb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe60, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x556bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x556bb4` | **PTRADD** | `(unique, 0x10000635, 4)` | `(unique, 0x1000030d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x556bb4` | **PTRSUB** | `(unique, 0x1000030d, 4)` | `(const, 0x0, 4), (const, 0xb76a38, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x556bb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x556bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x556bc8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x556bd6` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x0, 4), (const, 0xb76a3c, 4)` | Integer addition |
| 53 | `0x556bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x556bd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x556bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x556be5` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(register, 0x0, 4), (const, 0xb76a40, 4)` | Integer addition |
| 57 | `0x556be5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x556be5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x556be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x556be8` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x0, 4), (const, 0xb76bdf, 4)` | Integer addition |
| 61 | `0x556be8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x556be8` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 63 | `0x556be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 64 | `0x556be8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x556be8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x556bf3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x556bfb` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(register, 0x0, 4), (const, 0xb76bdc, 4)` | Integer addition |
| 68 | `0x556bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 69 | `0x556bfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x556bfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x556c10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x556c10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x556c10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x556c14` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0xffffffa0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x556c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 76 | `0x556c1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x556c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 78 | `0x556c1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x556c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffa1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x556c1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 81 | `0x556c1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x556c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffa2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x556c28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x556c28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x556c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x556c2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x556c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x556c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x556c35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x556c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x556c38` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x0, 4), (const, 0xb76bdc, 4)` | Integer addition |
| 92 | `0x556c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x556c38` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x556c38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x556c3f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x556c40` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x556c45` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (unique, 0x1000064d, 4)` | Signed integer less-than-or-equal (<=) |
| 98 | `0x556c45` | **CBRANCH** | `` | `(ram, 0x556c10, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x556c45` | **CAST** | `(unique, 0x1000064d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x556c4b` | **CALL** | `` | `(ram, 0x556070, 8)` | Direct function call |
| 101 | `0x556c4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x556c53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x556c5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x556c5c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x556c61` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 106 | `0x556c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 107 | `0x556c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x556c67` | **PTRSUB** | `(unique, 0x10000311, 4)` | `(const, 0x0, 4), (const, 0xb76bb8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x556c67` | **INT_MULT** | `(unique, 0x100003ad, 4)` | `(register, 0x18, 4), (const, 0xca, 4)` | Integer multiplication |
| 110 | `0x556c67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4), (unique, 0x100003ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x556c71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000301, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 112 | `0x556c71` | **PTRSUB** | `(unique, 0x10000301, 4)` | `(const, 0x0, 4), (const, 0xb768b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x556c7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000659, 4), (stack, 0xc, 4)` | Store value to memory address |
| 114 | `0x556c7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x556c7b` | **CAST** | `(unique, 0x10000659, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x556c81` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x18, 4), (const, 0xb768bc, 4)` | Integer addition |
| 117 | `0x556c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 118 | `0x556c81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x556c81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x556c84` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(register, 0x18, 4), (const, 0xb768c0, 4)` | Integer addition |
| 121 | `0x556c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 122 | `0x556c84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x556c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x556c93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 125 | `0x556c93` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(const, 0x0, 4), (const, 0xb76a38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x556c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000665, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x556c99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x556c99` | **CAST** | `(unique, 0x10000665, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x556ca7` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(register, 0x18, 4), (const, 0xb76a3c, 4)` | Integer addition |
| 130 | `0x556ca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x556ca7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x556ca7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x556cba` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x18, 4), (const, 0xb76a40, 4)` | Integer addition |
| 134 | `0x556cba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x556cba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x556cba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x556cc1` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(register, 0x18, 4), (const, 0xb76bdf, 4)` | Integer addition |
| 138 | `0x556cc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x556cc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x556cc7` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x20, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 141 | `0x556cc9` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 142 | `0x556ccc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf9, 1)` | Bitwise AND |
| | | | | | |
| 143 | `0x556ccf` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 144 | `0x556cd5` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 145 | `0x556cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x556cd9` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x18, 4), (const, 0xb76bdc, 4)` | Integer addition |
| 147 | `0x556cd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 148 | `0x556cd9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x556cd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x556cdf` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(register, 0x18, 4), (const, 0xb76bdf, 4)` | Integer addition |
| 151 | `0x556cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 152 | `0x556cdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x556cdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x556ce5` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x18, 4), (const, 0xb76bbc, 4)` | Integer addition |
| 155 | `0x556ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x556ce5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x556ce5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x556ceb` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x18, 4), (const, 0xb76bcc, 4)` | Integer addition |
| 159 | `0x556ceb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x556ceb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x556ceb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x556cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x556cf1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x556cf1` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xb76bd0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x556cf1` | **INT_MULT** | `(unique, 0x100003b5, 4)` | `(register, 0x18, 4), (const, 0xca, 4)` | Integer multiplication |
| 166 | `0x556cf1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4), (unique, 0x100003b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x556cf7` | **CBRANCH** | `` | `(ram, 0x556d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x556cf9` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(stack, 0x24, 4), (const, 0x36, 4)` | Integer addition |
| 169 | `0x556cf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x556cf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x556cfc` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 172 | `0x556cff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x556d02` | **CBRANCH** | `` | `(ram, 0x556d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x556d04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 175 | `0x556d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000068d, 4), (const, 0x3f6...` | Store value to memory address |
| 176 | `0x556d04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x556d04` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xb76bd4, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x556d04` | **CAST** | `(unique, 0x1000068d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x556d0e` | **BRANCH** | `` | `(ram, 0x556d1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x556d10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000385, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 181 | `0x556d10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000689, 4), (const, 0x3f0...` | Store value to memory address |
| 182 | `0x556d10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x556d10` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xb76bd4, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x556d10` | **CAST** | `(unique, 0x10000689, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x556d1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x556d1a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x556d20` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(register, 0x18, 4), (const, 0xb76bc8, 4)` | Integer addition |
| 188 | `0x556d20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x556d26` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x18, 4), (const, 0xb76bde, 4)` | Integer addition |
| 190 | `0x556d26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x556d26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x556d26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x556d2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 194 | `0x556d2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x556d2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 196 | `0x556d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 197 | `0x556d2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x556d2e` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xb76bdd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x556d34` | **CBRANCH** | `` | `(ram, 0x556d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x556d37` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 201 | `0x556d37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x556d3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 203 | `0x556d3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x556d40` | **CBRANCH** | `` | `(ram, 0x556d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x556d4c` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 206 | `0x556d4e` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(register, 0x18, 4), (const, 0xb76bd8, 4)` | Integer addition |
| 207 | `0x556d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 208 | `0x556d4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x556d4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x556d54` | **BRANCH** | `` | `(ram, 0x556d5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x556d56` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(register, 0x18, 4), (const, 0xb76bd8, 4)` | Integer addition |
| 212 | `0x556d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x556d56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x556d56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x556d5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 216 | `0x556d5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x556d5c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x556d5c` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xb76bdd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x556d6d` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 220 | `0x556d74` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 221 | `0x556d74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b1, 4), (const, 0x424...` | Store value to memory address |
| 222 | `0x556d74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x556d74` | **PTRSUB** | `(unique, 0x1000031d, 4)` | `(const, 0x0, 4), (const, 0xb76bc0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x556d74` | **CAST** | `(unique, 0x100006b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x556d7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 226 | `0x556d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b5, 4), (const, 0x3fc...` | Store value to memory address |
| 227 | `0x556d7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x556d7e` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x556d7e` | **CAST** | `(unique, 0x100006b5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x556d88` | **BRANCH** | `` | `(ram, 0x556dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x556d8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 232 | `0x556d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a9, 4), (const, 0x428...` | Store value to memory address |
| 233 | `0x556d8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x556d8a` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(const, 0x0, 4), (const, 0xb76bc0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x556d8a` | **CAST** | `(unique, 0x100006a9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x556d94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 237 | `0x556d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ad, 4), (const, 0x400...` | Store value to memory address |
| 238 | `0x556d94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x556d94` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x556d94` | **CAST** | `(unique, 0x100006ad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x556d9e` | **BRANCH** | `` | `(ram, 0x556dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x556da0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 243 | `0x556da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b9, 4), (const, 0x412...` | Store value to memory address |
| 244 | `0x556da0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x556da0` | **PTRSUB** | `(unique, 0x10000321, 4)` | `(const, 0x0, 4), (const, 0xb76bc0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x556da0` | **CAST** | `(unique, 0x100006b9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x556daa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 248 | `0x556daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006bd, 4), (const, 0x3ea...` | Store value to memory address |
| 249 | `0x556daa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x556daa` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x556daa` | **CAST** | `(unique, 0x100006bd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x556db4` | **BRANCH** | `` | `(ram, 0x556dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x556db6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 254 | `0x556db6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a1, 4), (const, 0x41a...` | Store value to memory address |
| 255 | `0x556db6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x556db6` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(const, 0x0, 4), (const, 0xb76bc0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x556db6` | **CAST** | `(unique, 0x100006a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x556dc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 259 | `0x556dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a5, 4), (const, 0x3f2...` | Store value to memory address |
| 260 | `0x556dc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x556dc0` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x556dc0` | **CAST** | `(unique, 0x100006a5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x556dca` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 264 | `0x556dca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x556dcc` | **CBRANCH** | `` | `(ram, 0x557015, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x556dd4` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x7, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 267 | `0x556dd4` | **CBRANCH** | `` | `(ram, 0x557015, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x556dda` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x556ddf` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x18, 4), (const, 0xb768c0, 4)` | Integer addition |
| 270 | `0x556ddf` | **COPY** | `(unique, 0x10000611, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 271 | `0x556ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x556de5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 273 | `0x556de5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000072d, 4)` | Load value from memory address |
| 274 | `0x556de5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000611, 4), (unique, 0x10000615, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x556de5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x556de5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x556de5` | **PTRSUB** | `(unique, 0x10000329, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x556de5` | **CAST** | `(unique, 0x1000072d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x556deb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x556deb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x556dee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x556dee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x556dfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x556dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x556e02` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x556e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 287 | `0x556e06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x556e0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 289 | `0x556e0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x556e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x556e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 292 | `0x556e17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x556e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x556e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x556e1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 296 | `0x556e1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000731, 4)` | Load value from memory address |
| 297 | `0x556e1e` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x556e1e` | **CAST** | `(unique, 0x10000731, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x556e24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x556e24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x556e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x556e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x556e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x556e39` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 305 | `0x556e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 306 | `0x556e3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x556e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 308 | `0x556e43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x556e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x556e4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 311 | `0x556e4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x556e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x556e53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x556e55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 315 | `0x556e55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000735, 4)` | Load value from memory address |
| 316 | `0x556e55` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x556e55` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x556e5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x556e5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x556e6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x556e6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x556e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x556e70` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 324 | `0x556e74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 325 | `0x556e74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x556e7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 327 | `0x556e7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x556e7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x556e85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 330 | `0x556e85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x556e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x556e8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 333 | `0x556e8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000739, 4)` | Load value from memory address |
| 334 | `0x556e8a` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x556e8a` | **CAST** | `(unique, 0x10000739, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x556e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 337 | `0x556e92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x556e92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x556ea1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x556ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x556ea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x556ea7` | **FLOAT_SUB** | `(unique, 0x100000cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x556eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x556eab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x556eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 346 | `0x556eb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x556eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x556ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 349 | `0x556ebe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x556ebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x556ec1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 352 | `0x556ec1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000073d, 4)` | Load value from memory address |
| 353 | `0x556ec1` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x556ec1` | **CAST** | `(unique, 0x1000073d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x556ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x556ec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x556ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x556ed8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x556ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x556edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x556ede` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 362 | `0x556ee2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 363 | `0x556ee2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x556ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 365 | `0x556ee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x556ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x556ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 368 | `0x556ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x556ef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x556ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x556efa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 372 | `0x556efa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000741, 4)` | Load value from memory address |
| 373 | `0x556efa` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x556efa` | **CAST** | `(unique, 0x10000741, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x556f00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x556f00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x556f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x556f14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x556f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x556f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 381 | `0x556f17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x556f1d` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 383 | `0x556f1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 384 | `0x556f1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x556f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x556f22` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 387 | `0x556f2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 388 | `0x556f2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x556f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x556f32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 391 | `0x556f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000745, 4)` | Load value from memory address |
| 392 | `0x556f32` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x556f32` | **CAST** | `(unique, 0x10000745, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x556f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 395 | `0x556f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x556f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x556f45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x556f4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x556f4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x556f51` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 401 | `0x556f53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 402 | `0x556f53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x556f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 404 | `0x556f59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x556f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x556f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 407 | `0x556f66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x556f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x556f69` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 410 | `0x556f69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000749, 4)` | Load value from memory address |
| 411 | `0x556f69` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x556f69` | **CAST** | `(unique, 0x10000749, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x556f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 414 | `0x556f71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x556f71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x556f80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x556f80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x556f83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x556f86` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 420 | `0x556f88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 421 | `0x556f88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x556f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 423 | `0x556f8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x556f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x556f99` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x556fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 427 | `0x556fa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x556fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x556fa4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 430 | `0x556fa4` | **CBRANCH** | `` | `(ram, 0x556de5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 431 | `0x556fa4` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x556fad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 433 | `0x556fad` | **CBRANCH** | `` | `(ram, 0x5574fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x556fbb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xb768b4, 4)` | Integer addition |
| 435 | `0x556fbb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 436 | `0x556fbb` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 437 | `0x556fbb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x556fc2` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x20, 4), (register, 0x8, 4)` | Integer subtraction |
| 439 | `0x556fc2` | **COPY** | `(unique, 0x10000609, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x556fc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 441 | `0x556fc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000751, 4)` | Load value from memory address |
| 442 | `0x556fc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000609, 4), (unique, 0x1000060d, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x556fc4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x556fc4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x556fc4` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x556fc4` | **CAST** | `(unique, 0x10000751, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x556fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x556fca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x556fcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x556fcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x556fdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 452 | `0x556fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x556fe1` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 454 | `0x556fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 455 | `0x556fe3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x556fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 457 | `0x556fe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x556fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x556ff4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x556ff9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 461 | `0x556ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 462 | `0x556ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 463 | `0x556ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x556ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x556ffd` | **CBRANCH** | `` | `(ram, 0x556fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 466 | `0x556ffd` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x557003` | **CALL** | `` | `(ram, 0x556070, 8)` | Direct function call |
| 468 | `0x557003` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x55700b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x557014` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 471 | `0x557014` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x557032` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x55703e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x557042` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(register, 0x18, 4), (const, 0xb768c0, 4)` | Integer addition |
| 475 | `0x557042` | **COPY** | `(unique, 0x10000619, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 476 | `0x557042` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x557048` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 478 | `0x557048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c5, 4)` | Load value from memory address |
| 479 | `0x557048` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x557048` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x557048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x557048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000619, 4), (unique, 0x1000061d, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x557048` | **PTRSUB** | `(unique, 0x1000034d, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x557048` | **CAST** | `(unique, 0x100006c5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x55704e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Bitwise AND |
| 486 | `0x55704e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x557055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x557058` | **CBRANCH** | `` | `(ram, 0x557081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x55705a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x55705a` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0xa900, 4), (unique, 0x100006cd, 4)` | Floating-point addition |
| 491 | `0x55705a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x55705a` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x557065` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x557065` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x55706c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 496 | `0x55706e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 497 | `0x55706e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x557078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 499 | `0x557078` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x557078` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x55707f` | **BRANCH** | `` | `(ram, 0x5570aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 502 | `0x557081` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x557081` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x557084` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x100006c9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 505 | `0x557084` | **CAST** | `(unique, 0x100006c9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x557090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x557090` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x557097` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 509 | `0x557099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 510 | `0x557099` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x5570a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 512 | `0x5570a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5570a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x5570aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 515 | `0x5570aa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5570aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5570aa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5570aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x5570b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x5570b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x5570b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x5570b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 523 | `0x5570b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5570b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x5570bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 526 | `0x5570bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5570bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x5570bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 529 | `0x5570bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d1, 4)` | Load value from memory address |
| 530 | `0x5570bf` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x5570bf` | **CAST** | `(unique, 0x100006d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x5570c8` | **PTRADD** | `(unique, 0x100006d5, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x5570c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x5570fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x5570fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x5570fe` | **FLOAT_SUB** | `(unique, 0x100001b3, 4)` | `(unique, 0x100006d9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 537 | `0x5570fe` | **CAST** | `(unique, 0x100006d9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x55710a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x55710a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x557111` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x557111` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x557114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 543 | `0x557114` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x55711e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 545 | `0x55711e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x55711e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x557125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 548 | `0x557125` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x557125` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x55712c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x557132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 552 | `0x557132` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x557134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x557134` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x557134` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x557137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 557 | `0x557137` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x557137` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x66, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x55713a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 560 | `0x55713a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006dd, 4)` | Load value from memory address |
| 561 | `0x55713a` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x55713a` | **CAST** | `(unique, 0x100006dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x557144` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 564 | `0x557146` | **CBRANCH** | `` | `(ram, 0x557174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x557148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x557148` | **FLOAT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 567 | `0x55714a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x557157` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x557157` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x55715e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x55715e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x557161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 573 | `0x557161` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x55716b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 575 | `0x55716b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x55716b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x557172` | **BRANCH** | `` | `(ram, 0x5571a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x557174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 579 | `0x557176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x557179` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 581 | `0x557187` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x557187` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x55718e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x55718e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x557191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 586 | `0x557191` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x55719b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 588 | `0x55719b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x55719b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x5571a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 591 | `0x5571a2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5571a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5571a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5571a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x5571a2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x5571a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x67, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x5571af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 598 | `0x5571af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x5571b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x5571b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5571b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x68, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x5571b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 603 | `0x5571b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5571b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x69, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x5571b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 606 | `0x5571b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e1, 4)` | Load value from memory address |
| 607 | `0x5571b7` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 608 | `0x5571b7` | **CAST** | `(unique, 0x100006e1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x5571f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 610 | `0x5571f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x5571f6` | **FLOAT_SUB** | `(unique, 0x10000203, 4)` | `(unique, 0x100006e5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 612 | `0x5571f6` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x557204` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x557204` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x55720b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x55720b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x55720e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 618 | `0x55720e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x557218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 620 | `0x557218` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x557218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x55721f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 623 | `0x55721f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x55721f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x55721f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x557226` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x6a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x55722c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 628 | `0x55722c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x55722e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 630 | `0x55722e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x55722e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x557231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 633 | `0x557231` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x557231` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 635 | `0x557234` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 636 | `0x557234` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e9, 4)` | Load value from memory address |
| 637 | `0x557234` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x557234` | **CAST** | `(unique, 0x100006e9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x55723e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x557240` | **CBRANCH** | `` | `(ram, 0x55726e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x557242` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 642 | `0x557242` | **FLOAT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0xa900, 4), (unique, 0x100006f1, 4)` | Floating-point addition |
| 643 | `0x557242` | **CAST** | `(unique, 0x100006f1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x557244` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x557251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x557251` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x557258` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x557258` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x55725b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 650 | `0x55725b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x557265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 652 | `0x557265` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x557265` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x55726c` | **BRANCH** | `` | `(ram, 0x55729c, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x55726e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x557270` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x557273` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(unique, 0x100006ed, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 658 | `0x557273` | **CAST** | `(unique, 0x100006ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x557281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x557281` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x557288` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x557288` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x55728b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 664 | `0x55728b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x557295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 666 | `0x557295` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x557295` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x55729c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 669 | `0x55729c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x55729c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x55729c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x55729c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 673 | `0x55729c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x5572a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x6d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)