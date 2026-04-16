# P-code Listing: `FUN_006452c0`

> **Function:** `FUN_006452c0` | **Entry:** `0x6452c0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006432a0` | `0x6432a0` | — | [method.md](../FUN_006432a0_0x6432a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6452c5` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6452c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6452c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6452c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6452ca` | **CBRANCH** | `` | `(ram, 0x6452d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6452cc` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x6452cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6452cf` | **BRANCH** | `` | `(ram, 0x6452d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x6452d1` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x6452d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6452d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x6452d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6452d6` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x6452d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6452d6` | **FLOAT_SUB** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x6452d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6452d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6452d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6452dc` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 19 | `0x6452dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6452dc` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x6452dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6452df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6452df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6452e2` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x6452e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6452e2` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x6452e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6452e7` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6452eb` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6452ed` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x6452f1` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6452f3` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000002e, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x645301` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x42100000, 4), (unique, 0x1000003a, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x64530e` | **CBRANCH** | `` | `(ram, 0x645316, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x645310` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x645313` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 37 | `0x645317` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 38 | `0x645317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x645317` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x64531f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 41 | `0x645327` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6432a0, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| | | | | | |
| 42 | `0x64532c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x64532e` | **CBRANCH** | `` | `(ram, 0x645337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x645331` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x645334` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 46 | `0x645339` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 47 | `0x645341` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6432a0, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| | | | | | |
| 48 | `0x645346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x645349` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x64534d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |