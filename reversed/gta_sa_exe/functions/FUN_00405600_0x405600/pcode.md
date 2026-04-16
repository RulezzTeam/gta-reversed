# P-code Listing: `FUN_00405600`

> **Function:** `FUN_00405600` | **Entry:** `0x405600` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00404700` | `0x404700` | — | [method.md](../FUN_00404700_0x404700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405611` | **CALL** | `` | `(ram, 0x404700, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x405611` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x40561f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x405624` | **COPY** | `(register, 0x18, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x40562b` | **BRANCH** | `` | `(ram, 0x405630, 1)` | Unconditional jump to target address |
| 5 | `0x40562b` | **COPY** | `(unique, 0x1000011d, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x405630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x405630` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x405630` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x405630` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x405630` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x405630` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x405633` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x405633` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x405633` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x405633` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x405637` | **CBRANCH** | `` | `(ram, 0x4056d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 17 | `0x405637` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x40563d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x40563f` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 20 | `0x40563f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x40563f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x405641` | **CBRANCH** | `` | `(ram, 0x4056d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x405641` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x405647` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x2e, 4)` | Integer addition |
| 25 | `0x405647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x405647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x405647` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x405647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x40564a` | **CBRANCH** | `` | `(ram, 0x4056d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x40564a` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x405650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x405653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x405653` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x405656` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x40565c` | **FLOAT_SUB** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (const, 0xc33e0000, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x405664` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000063, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x40566b` | **CBRANCH** | `` | `(ram, 0x4056cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x40566d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x40566d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x405670` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(unique, 0xa900, 4), (const, 0x433e0000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x40567f` | **CBRANCH** | `` | `(ram, 0x4056cf, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 42 | `0x40567f` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0xa900, 4), (unique, 0x1000004f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 43 | `0x405681` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x405681` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x405684` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (const, 0xc33e0000, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x405693` | **CBRANCH** | `` | `(ram, 0x4056cf, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 47 | `0x405693` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e3, 1)` | `(unique, 0x1000007b, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x405695` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x405695` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x405698` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (const, 0x433e0000, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x40569e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000093, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x4056a7` | **CBRANCH** | `` | `(ram, 0x4056cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4056a9` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0x2d, 4)` | Integer addition |
| 54 | `0x4056a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4056a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x4056a9` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x4056a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4056ac` | **CBRANCH** | `` | `(ram, 0x4056cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4056ae` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0x2f, 4)` | Integer addition |
| 60 | `0x4056ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4056ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x4056ae` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x4056ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4056b1` | **CBRANCH** | `` | `(ram, 0x4056cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4056b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 66 | `0x4056b9` | **CBRANCH** | `` | `(ram, 0x40570f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4056bd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x4056c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4056c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4056c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4056c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4056c0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4056c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4056c3` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 75 | `0x4056c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x4056c3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 77 | `0x4056c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x4056c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4056c7` | **CBRANCH** | `` | `(ram, 0x4056f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4056c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4056cb` | **BRANCH** | `` | `(ram, 0x4056f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x4056cf` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x2e, 4)` | Integer addition |
| 83 | `0x4056cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x4056cf` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4056cf` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x4056cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4056d2` | **COPY** | `(unique, 0x10000119, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4056d8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 89 | `0x4056d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4056d8` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4056db` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x4056e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x33ff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 93 | `0x4056e2` | **CBRANCH** | `` | `(ram, 0x405630, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4056eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4056f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x4056f1` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4056f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x4056f4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4056f6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x4056f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x4056f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 102 | `0x4056fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4056fc` | **CBRANCH** | `` | `(ram, 0x405707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4056fc` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4056fe` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 106 | `0x4056fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x4056fe` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4056fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x405701` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x405707` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x405707` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x40570d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x3400, 4)` | Signed integer less-than (<) |
| 113 | `0x40570d` | **CBRANCH** | `` | `(ram, 0x4056c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x40570f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x405712` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x405718` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x405718` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |