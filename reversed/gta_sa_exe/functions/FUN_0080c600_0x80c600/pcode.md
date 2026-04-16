# P-code Listing: `FUN_0080c600`

> **Function:** `FUN_0080c600` | **Entry:** `0x80c600` | **Total ops:** 227

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080ca20` | `0x80ca20` | — | [method.md](../FUN_0080ca20_0x80ca20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80c60d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x80c60d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x80c611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80c611` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x80c61c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80c61c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x80c61f` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000358, 4)` | P-code operation |
| 7 | `0x80c61f` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x80c623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x80c625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80c625` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x80c629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x80c62b` | **FLOAT_DIV** | `(unique, 0x10000030, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000034, 4)` | Floating-point division |
| 13 | `0x80c62b` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000035c, 4)` | P-code operation |
| 14 | `0x80c62b` | **CAST** | `(unique, 0x1000035c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x80c62f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x80c636` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x80c63c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x80c63e` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000030, 4), (const, 0x47800000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x80c661` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000040, 4)` | P-code operation |
| 20 | `0x80c661` | **ROUND** | `(unique, 0x10000040, 4)` | `(unique, 0x1000002c, 4)` | P-code operation |
| | | | | | |
| 21 | `0x80c669` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000360, 4)` | P-code operation |
| 22 | `0x80c669` | **CAST** | `(unique, 0x10000360, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x80c66d` | **FLOAT_DIV** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000052, 4)` | Floating-point division |
| 24 | `0x80c66d` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000364, 4)` | P-code operation |
| 25 | `0x80c66d` | **CAST** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x80c671` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000004e, 4), (const, 0x47800000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x80c694` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000005e, 4)` | P-code operation |
| 28 | `0x80c694` | **ROUND** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000004a, 4)` | P-code operation |
| | | | | | |
| 29 | `0x80c69c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x80c6a2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x80c6a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000368, 4)` | Signed integer less-than (<) |
| 32 | `0x80c6a6` | **CBRANCH** | `` | `(ram, 0x80ca0b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x80c6a6` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x80c6ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x80c6ac` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x80c6ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80c6ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x80c6af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x80c6af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x80c6b2` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x80c6b5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 50 | `0x80c6b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x80c6bb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000036c, 4)` | Signed integer less-than (<) |
| 52 | `0x80c6bb` | **CBRANCH** | `` | `(ram, 0x80c9f8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x80c6bb` | **CAST** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x80c6c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x80c6c5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 56 | `0x80c6cd` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x80c6d3` | **INT2FLOAT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000370, 4)` | P-code operation |
| 58 | `0x80c6d3` | **CAST** | `(unique, 0x10000370, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x80c6d7` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000374, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 60 | `0x80c6d7` | **CAST** | `(unique, 0x10000374, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x80c6da` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 62 | `0x80c6dd` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000078, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x80c6e3` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 64 | `0x80c6e3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x80c6fa` | **BRANCH** | `` | `(ram, 0x80c704, 1)` | Unconditional jump to target address |
| 66 | `0x80c6fa` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x80c704` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x80c704` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000354, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000270, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x80c704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x80c708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x80c711` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x80c715` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x80c715` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 82 | `0x80c726` | **CBRANCH** | `` | `(ram, 0x80c761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x80c728` | **CALL** | `` | `(ram, 0x80ca20, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 84 | `0x80c728` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x80c728` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x80c728` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80c728` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x80c728` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80c728` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x80c728` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x80c728` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x80c73c` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000074, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x80c744` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x80c74c` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x80c758` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x80c75c` | **BRANCH** | `` | `(ram, 0x80c8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x80c763` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x14, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x80c769` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000, 4)` | Integer addition |
| | | | | | |
| 99 | `0x80c76f` | **CALL** | `` | `(ram, 0x80ca20, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 100 | `0x80c76f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x80c76f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x80c76f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x80c76f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x80c76f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80c76f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x80c76f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x80c76f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x80c77a` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x80c785` | **INT2FLOAT** | `(unique, 0x100001ac, 4)` | `(unique, 0x1000037c, 4)` | P-code operation |
| 110 | `0x80c785` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x80c789` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000308, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 112 | `0x80c78c` | **INT_NOTEQUAL** | `(unique, 0x1000030c, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x80c78e` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x100001ac, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x80c798` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x80c7a2` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x80c7ac` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x80c7b6` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x80c7be` | **CBRANCH** | `` | `(ram, 0x80c81e, 1), (unique, 0x1000030c, 1)` | Conditional branch based on boolean condition |
| 119 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(unique, 0x10000174, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(unique, 0x1000018c, 4), (unique, 0x100001e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x1000031b, 4)` | `(unique, 0x10000198, 4), (unique, 0x100001f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x80c7be` | **MULTIEQUAL** | `(unique, 0x1000032b, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x80c7c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x80c7d0` | **CALL** | `` | `(ram, 0x80ca20, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 130 | `0x80c7d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000030f, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x80c7d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000313, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x80c7d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000317, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x80c7d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000031b, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x80c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000031f, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x80c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000323, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x80c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000327, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x80c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000032b, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x80c7dc` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 139 | `0x80c7e4` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000308, 4), (const, 0x10000, 4)` | Integer addition |
| | | | | | |
| 140 | `0x80c7f7` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 141 | `0x80c808` | **FLOAT_ADD** | `(unique, 0x100001e8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 142 | `0x80c814` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 143 | `0x80c825` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x80c82e` | **CALL** | `` | `(ram, 0x80ca20, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 145 | `0x80c82e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000030f, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x80c82e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000313, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x80c82e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000317, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x80c82e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000031b, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x80c82e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000031f, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x80c82e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000323, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x80c82e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000327, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x80c82e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000032b, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x80c83a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x80c83a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 155 | `0x80c83e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (unique, 0x10000308, 4)` | Integer subtraction |
| | | | | | |
| 156 | `0x80c848` | **INT2FLOAT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000380, 4)` | P-code operation |
| 157 | `0x80c848` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x80c84c` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000025c, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x80c856` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000021c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x80c860` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000021c, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x80c86a` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000021c, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x80c874` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000021c, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x80c880` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000224, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x80c888` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000230, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x80c890` | **FLOAT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x80c89c` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000248, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x80c8a0` | **MULTIEQUAL** | `(unique, 0x100000b0, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x80c8a0` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x100000f0, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x80c8a0` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x80c8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x80c8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x80c8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x80c8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x80c8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x80c8aa` | **FLOAT_DIV** | `(unique, 0x100000c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000074, 4)` | Floating-point division |
| | | | | | |
| 176 | `0x80c8b2` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x80c8b8` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000100, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x80c8c6` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x80c8d2` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x80c8de` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x100000bc, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x80c8e4` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x80c907` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000029c, 4)` | P-code operation |
| 183 | `0x80c907` | **ROUND** | `(unique, 0x1000029c, 4)` | `(unique, 0x1000028c, 4)` | P-code operation |
| | | | | | |
| 184 | `0x80c913` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x10000110, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x80c919` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 186 | `0x80c91d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x80c91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 188 | `0x80c920` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x80c943` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002ba, 4)` | P-code operation |
| 190 | `0x80c943` | **ROUND** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002aa, 4)` | P-code operation |
| | | | | | |
| 191 | `0x80c94f` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x10000270, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x80c955` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x80c959` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x80c959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 195 | `0x80c95c` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c4, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x80c97f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002d8, 4)` | P-code operation |
| 197 | `0x80c97f` | **ROUND** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002c8, 4)` | P-code operation |
| | | | | | |
| 198 | `0x80c98b` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000027c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x80c991` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 200 | `0x80c995` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 201 | `0x80c997` | **FLOAT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x80c9ba` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002f6, 4)` | P-code operation |
| 203 | `0x80c9ba` | **ROUND** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002e6, 4)` | P-code operation |
| | | | | | |
| 204 | `0x80c9c2` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 205 | `0x80c9ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x80c9ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 207 | `0x80c9d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 208 | `0x80c9d3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x80c9d6` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer subtraction |
| 210 | `0x80c9d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x80c9df` | **CBRANCH** | `` | `(ram, 0x80c6fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000270, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x80c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x80c9fc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 221 | `0x80c9fe` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 222 | `0x80ca05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000384, 4)` | Signed integer less-than (<) |
| 223 | `0x80ca05` | **CBRANCH** | `` | `(ram, 0x80c6ac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 224 | `0x80ca05` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x80ca0e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x80ca14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |