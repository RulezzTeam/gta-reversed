# P-code Listing: `FUN_011dd4c9`

> **Function:** `FUN_011dd4c9` | **Entry:** `0x11dd4c9` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `0xe3bc00` | — | [method.md](../FUN_00e3bc00_0xe3bc00/method.md) | No |
| `FUN_00e3bcb0` | `0xe3bcb0` | — | [method.md](../FUN_00e3bcb0_0xe3bcb0/method.md) | No |
| `FUN_00e38e40` | `0xe38e40` | — | [method.md](../FUN_00e38e40_0xe38e40/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11dd4c9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000081, 4), (unique, 0x1000007d, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x11dd4c9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x11dd4c9` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x11dd4c9` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11dd4cf` | **COPY** | `(register, 0x8, 4)` | `(const, 0xe2d10b27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11dd4d2` | **COPY** | `(register, 0x8, 4)` | `(const, 0xc5a2164e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11dd4d4` | **CBRANCH** | `` | `(ram, 0x11dd4d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11dd4d6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc5a2167a, 4)` | Bitwise exclusive OR |
| 8 | `0x11dd4d6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x11dd4d6` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x11dd4dc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x11dd4f1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x11dd4f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x10, 4)` | Store value to memory address |
| 13 | `0x11dd4f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x11dd4ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bc00, 8), (unique, 0xa300, 4)` | Direct function call |
| | | | | | |
| 15 | `0x11dd504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x11dd504` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffffd2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x11dd50f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x11dd53d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bcb0, 8), (unique, 0x7d00, 4)` | Direct function call |
| 19 | `0x11dd53d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x11dd542` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x11dd542` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffffd1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x11dd554` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| 23 | `0x11dd554` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x11dd55e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 25 | `0x11dd55e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x11dd565` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000085, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x11dd565` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x11dd570` | **CBRANCH** | `` | `(ram, 0x11dd56e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x11dd570` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x11dd58a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x11dd58f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x10, 4)` | Store value to memory address |
| 32 | `0x11dd58f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x11dd59a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bc00, 8)` | Direct function call |
| | | | | | |
| 34 | `0x11dd59f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x11dd59f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x11dd5d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bcb0, 8)` | Direct function call |
| | | | | | |
| 37 | `0x11dd5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 38 | `0x11dd5dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffffcf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x11dd5ef` | **CALL** | `` | `(ram, 0xe38e40, 8)` | Direct function call |
| | | | | | |
| 40 | `0x11dd633` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11dd638, 4)` | Direct copy/assignment of a value |
| 41 | `0x11dd633` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 42 | `0x11dd633` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x11dd63d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x11dd63d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x11dd640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 46 | `0x11dd640` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 47 | `0x11dd643` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x4a000cc...` | Store value to memory address |
| | | | | | |
| 48 | `0x11dd647` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |