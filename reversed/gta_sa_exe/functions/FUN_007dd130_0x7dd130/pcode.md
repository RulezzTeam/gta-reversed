# P-code Listing: `FUN_007dd130`

> **Function:** `FUN_007dd130` | **Entry:** `0x7dd130` | **Total ops:** 576

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007dcab0` | `0x7dcab0` | — | [method.md](../FUN_007dcab0_0x7dcab0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd130` | **COPY** | `(unique, 0x10000211, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dd142` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 2 | `0x7dd142` | **CBRANCH** | `` | `(ram, 0x7dd152, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7dd14a` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100001c0, 4)` | Direct function call |
| 4 | `0x7dd14a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7dd14a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7dd14a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7dd14a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7dd14a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7dd14a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7dd14a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7dd14a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7dd14a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7dd14a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7dd14a` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0x8e01e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7dd152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7dd156` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7dd15d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (unique, 0x10000211, 4), (stack, 0x8,...` | Direct function call |
| 27 | `0x7dd15d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7dd15d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7dd15d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7dd15d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7dd15d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7dd15d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7dd15d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7dd15d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7dd15d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7dd15d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7dd15d` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x10000259, 4)` | Direct copy/assignment of a value |
| 38 | `0x7dd15d` | **CAST** | `(unique, 0x10000259, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7dd168` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7dd16d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x7dd16e` | **COPY** | `(unique, 0x10000249, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7dd172` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x7dd172` | **CBRANCH** | `` | `(ram, 0x7dd174, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7dd172` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x7dd172` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7dd172` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 47 | `0x7dd172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x7dd172` | **CBRANCH** | `` | `(ram, 0x7dd172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7dd172` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7dd172` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7dd172` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7dd174` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 53 | `0x7dd174` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7dd176` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x7dd17b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7dd17f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x7dd182` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7dd188` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 59 | `0x7dd188` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7dd18c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000025d, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x7dd18c` | **CAST** | `(unique, 0x1000025d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7dd199` | **CALL** | `(unique, 0x10000261, 4)` | `(ram, 0x7debd0, 8), (unique, 0x10000211, 4), (unique, 0x6...` | Direct function call |
| 63 | `0x7dd199` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x7400, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7dd199` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7dd199` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7dd199` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7dd199` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7dd199` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7dd199` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7dd199` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7dd199` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dd199` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dd199` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000255, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7dd199` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 75 | `0x7dd199` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7dd1a1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7dd1a9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000219, 4)` | Signed integer less-than (<) |
| 78 | `0x7dd1a9` | **CBRANCH** | `` | `(ram, 0x7dd1ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7dd1a9` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7dd1b1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000269, 4)` | Integer subtraction |
| 81 | `0x7dd1b1` | **CAST** | `(unique, 0x10000265, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| 82 | `0x7dd1b1` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7dd1b7` | **BRANCH** | `` | `(ram, 0x7dd1bd, 1)` | Unconditional jump to target address |
| 84 | `0x7dd1b7` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7dd1bd` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (unique, 0x1000026d, 4)` | Integer addition |
| 86 | `0x7dd1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x7dd1bd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000231, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7dd1bd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7dd1bd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7dd1bd` | **CAST** | `(unique, 0x1000026d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 91 | `0x7dd1bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7dd1c0` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7dd1c3` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7dd1c5` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x7dd1c5` | **CBRANCH** | `` | `(ram, 0x7dd1c7, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7dd1c5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 97 | `0x7dd1c5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7dd1c5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 99 | `0x7dd1c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x7dd1c5` | **CBRANCH** | `` | `(ram, 0x7dd1c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7dd1c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7dd1c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7dd1c5` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7dd1c7` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 105 | `0x7dd1c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x7dd1c9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7dd1cc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x7dd1cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x7dd1cf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x7dd1d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7dd1d8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 112 | `0x7dd1da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x7dd1dc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x7dd1dd` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7dd1e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000219, 4)` | Signed integer less-than (<) |
| 116 | `0x7dd1e6` | **CBRANCH** | `` | `(ram, 0x7dd1b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7dd1e6` | **COPY** | `(unique, 0x1000023d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7dd1ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7dd1ec` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7dd1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7dd1ec` | **COPY** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7dd1fc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x7dd1fc` | **INT_RIGHT** | `(unique, 0x100001e1, 4)` | `(unique, 0x10000275, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x7dd1fc` | **CAST** | `(unique, 0x10000275, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7dd200` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x7dd200` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 127 | `0x7dd200` | **INT_RIGHT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000279, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x7dd200` | **CAST** | `(unique, 0x10000279, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7dd206` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x7dd20f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x7dd20f` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 132 | `0x7dd20f` | **INT_RIGHT** | `(unique, 0x100001e9, 4)` | `(unique, 0x1000027d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x7dd20f` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7dd213` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000215, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x7dd213` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 136 | `0x7dd217` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x7...` | Direct function call |
| 137 | `0x7dd217` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7dd217` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7dd217` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7dd217` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7dd217` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7dd217` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7dd217` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7dd217` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7dd217` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7dd217` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7dd217` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x7dd224` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 149 | `0x7dd224` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7dd224` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7dd224` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7dd224` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7dd224` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7dd224` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7dd224` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7dd224` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7dd224` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7dd224` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7dd224` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7dd224` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0x88313c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x7dd22a` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000211, 4)` | Direct function call |
| 162 | `0x7dd22a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7dd22a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7dd22a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7dd22a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7dd22a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7dd22a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7dd22a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7dd22a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7dd22a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7dd22a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7dd22a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7dd237` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 174 | `0x7dd237` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7dd237` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7dd237` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7dd237` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7dd237` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7dd237` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7dd237` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7dd237` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7dd237` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7dd237` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7dd237` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7dd237` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0x88313c, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x7dd237` | **COPY** | `(unique, 0x10000221, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7dd243` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x7dd245` | **CBRANCH** | `` | `(ram, 0x7dd266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7dd24b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x7dd24d` | **CBRANCH** | `` | `(ram, 0x7dd266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7dd252` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000211, 4), (stack, 0xff...` | Direct function call |
| 192 | `0x7dd252` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7dd252` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7dd252` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7dd252` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7dd252` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7dd252` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7dd252` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7dd252` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7dd252` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7dd252` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7dd252` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x7dd25e` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 204 | `0x7dd25e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7dd25e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7dd25e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7dd25e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7dd25e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7dd25e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7dd25e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7dd25e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7dd25e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7dd25e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7dd25e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7dd266` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x7dd273` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 227 | `0x7dd273` | **INT_RIGHT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000281, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x7dd273` | **CAST** | `(unique, 0x10000281, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7dd27f` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 230 | `0x7dd287` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 231 | `0x7dd287` | **INT_RIGHT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000285, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x7dd287` | **CAST** | `(unique, 0x10000285, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7dd28b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x7dd28b` | **INT_RIGHT** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000289, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x7dd28b` | **CAST** | `(unique, 0x10000289, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7dd299` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100001f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x7dd299` | **INT_RIGHT** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000028d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x7dd299` | **CAST** | `(unique, 0x1000028d, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7dd29d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x7dd29d` | **INT_RIGHT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000291, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x7dd29d` | **CAST** | `(unique, 0x10000291, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7dd2a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x7dd2a7` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 244 | `0x7dd2ab` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 245 | `0x7dd2b4` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000201, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 246 | `0x7dd2b4` | **INT_RIGHT** | `(unique, 0x10000201, 4)` | `(unique, 0x10000295, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x7dd2b4` | **CAST** | `(unique, 0x10000295, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7dd2b8` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x7dd2bc` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000219, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 250 | `0x7dd2c0` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000211, 4), (unique, 0x7...` | Direct function call |
| 251 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7dd2c0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x4, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x8, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x4, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x4, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x8, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7dd2c0` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(register, 0xc, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x7dd2c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x7dd2cd` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x7...` | Direct function call |
| 274 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7dd2cd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dd2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dd2cd` | **COPY** | `(unique, 0x1000021d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7dd2d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x7dd2db` | **CBRANCH** | `` | `(ram, 0x7dd2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x7dd2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x7dd2df` | **CBRANCH** | `` | `(ram, 0x7dd2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x7dd2e4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000211, 4), (stack, 0x1c...` | Direct function call |
| 301 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7dd2e4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7dd2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x7dd2ec` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 323 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7dd2ec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7dd2ec` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7dd2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x7dd2fa` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000211, 4), (stack, 0xff...` | Direct function call |
| 366 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7dd2fa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7dd2fa` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x7dd304` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000219, 4)` | Signed integer less-than (<) |
| 387 | `0x7dd304` | **CBRANCH** | `` | `(ram, 0x7dd34a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x7dd30e` | **INT_SUB** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | Integer subtraction |
| 389 | `0x7dd30e` | **CAST** | `(unique, 0x10000299, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 390 | `0x7dd30e` | **CAST** | `(unique, 0x1000029d, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| 391 | `0x7dd30e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7dd310` | **COPY** | `(stack, 0x14, 4)` | `(unique, 0x10000219, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x7dd314` | **COPY** | `(unique, 0x10000235, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 394 | `0x7dd314` | **COPY** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x7dd318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 396 | `0x7dd318` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7dd318` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000235, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x10000251, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7dd318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x7dd31a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002a5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7dd31a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4)` | Load value from memory address |
| 420 | `0x7dd31a` | **CAST** | `(unique, 0x100002a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 421 | `0x7dd31a` | **CAST** | `(unique, 0x100002a9, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7dd31d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x7dd31f` | **CBRANCH** | `` | `(ram, 0x7dd33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7dd31f` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x7dd321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 426 | `0x7dd323` | **CBRANCH** | `` | `(ram, 0x7dd33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 427 | `0x7dd323` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x7dd328` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 429 | `0x7dd328` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7dd328` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7dd328` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7dd328` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7dd328` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7dd328` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7dd328` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7dd328` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7dd328` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7dd328` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x7dd330` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x1...` | Direct function call |
| 450 | `0x7dd330` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7dd330` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7dd330` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7dd330` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7dd330` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7dd330` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7dd330` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7dd330` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7dd330` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7dd330` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x7dd339` | **COPY** | `(unique, 0x1000022d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7dd33c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000229, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7dd33c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x7dd340` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x7dd343` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 494 | `0x7dd343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x7dd348` | **CBRANCH** | `` | `(ram, 0x7dd318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7dd34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x7dd350` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000211, 4), (stack, 0x18...` | Direct function call |
| 517 | `0x7dd350` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7dd350` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7dd350` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7dd350` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7dd350` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7dd350` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7dd350` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7dd350` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7dd350` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7dd350` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x7dd355` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000211, 4), (const, 0x110, 4)` | Integer addition |
| 538 | `0x7dd355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 539 | `0x7dd355` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7dd364` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 541 | `0x7dd364` | **INT_RIGHT** | `(unique, 0x10000205, 4)` | `(unique, 0x100002b1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 542 | `0x7dd364` | **CAST** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x7dd36a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 544 | `0x7dd36e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x7dd37a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000209, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 546 | `0x7dd37a` | **PIECE** | `(stack, 0x14, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 547 | `0x7dd37a` | **INT_RIGHT** | `(unique, 0x10000209, 4)` | `(unique, 0x100002b5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x7dd37a` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7dd37e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000020d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 550 | `0x7dd37e` | **PIECE** | `(stack, 0x14, 3)` | `(register, 0x8, 1), (stack, 0x14, 2)` | Concatenate two values into a larger one |
| 551 | `0x7dd37e` | **PIECE** | `(stack, 0x14, 4)` | `(register, 0x0, 1), (stack, 0x14, 3)` | Concatenate two values into a larger one |
| 552 | `0x7dd37e` | **INT_RIGHT** | `(unique, 0x1000020d, 4)` | `(unique, 0x100002b9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 553 | `0x7dd37e` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7dd382` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000211, 4), (unique, 0x7...` | Direct function call |
| 555 | `0x7dd382` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7dd382` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7dd382` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7dd382` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7dd382` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7dd382` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7dd382` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7dd382` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7dd382` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7dd382` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x7dd391` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |