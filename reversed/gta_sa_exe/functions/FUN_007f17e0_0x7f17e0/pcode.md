# P-code Listing: `FUN_007f17e0`

> **Function:** `FUN_007f17e0` | **Entry:** `0x7f17e0` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1500` | `0x7f1500` | — | [method.md](../FUN_007f1500_0x7f1500/method.md) | No |
| `FUN_007f14a0` | `0x7f14a0` | — | [method.md](../FUN_007f14a0_0x7f14a0/method.md) | No |
| `FUN_007f1590` | `0x7f1590` | — | [method.md](../FUN_007f1590_0x7f1590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f17e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f17ea` | **CBRANCH** | `` | `(ram, 0x7f17fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f17f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x7f17f7` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 4 | `0x7f17f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7f17fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7f1800` | **CALL** | `(unique, 0x10000078, 10)` | `(ram, 0x7f1500, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x7f1800` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f1800` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f1800` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000078, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f1805` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x7f1805` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 12 | `0x7f1805` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 13 | `0x7f1805` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 14 | `0x7f180c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7f181b` | **CALL** | `(unique, 0x10000082, 10)` | `(ram, 0x7f14a0, 8), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x7f181b` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f181b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f181b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000082, 10)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f1820` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7f1820` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 21 | `0x7f1820` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 22 | `0x7f1820` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 23 | `0x7f1820` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7f1828` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7f1838` | **CBRANCH** | `` | `(ram, 0x7f1858, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7f183c` | **CBRANCH** | `` | `(ram, 0x7f1858, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7f183f` | **CALL** | `(unique, 0x1000008c, 10)` | `(ram, 0x7f1590, 8), (stack, 0x4, 4)` | Direct function call |
| 28 | `0x7f183f` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f183f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f183f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000008c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f1844` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7f1844` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 33 | `0x7f1844` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 34 | `0x7f1844` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 35 | `0x7f1844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7f184c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7f184f` | **CBRANCH** | `` | `(ram, 0x7f1858, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7f1851` | **COPY** | `(unique, 0x10000065, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7f1856` | **BRANCH** | `` | `(ram, 0x7f185a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7f1858` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f1858` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f1858` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7f185a` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x7f185a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7f185a` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f185a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f185a` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000065, 1), (unique, 0x10000064, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7f185a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7f185f` | **CBRANCH** | `` | `(ram, 0x7f1865, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7f1861` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x7f1863` | **BRANCH** | `` | `(ram, 0x7f1867, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7f1865` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x7f1867` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x7f1869` | **CBRANCH** | `` | `(ram, 0x7f186f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7f186b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x7f186d` | **BRANCH** | `` | `(ram, 0x7f1871, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x7f186f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x7f1871` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7f1873` | **CBRANCH** | `` | `(ram, 0x7f1884, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7f1875` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x7f187b` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x7f187b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 63 | `0x7f187b` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f187b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f187b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7f187e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7f1883` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x7f1883` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 69 | `0x7f1883` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7f1884` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x7f188a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x7f188a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0x7f188a` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f188a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f188a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7f188d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7f1892` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x7f1892` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 79 | `0x7f1892` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |