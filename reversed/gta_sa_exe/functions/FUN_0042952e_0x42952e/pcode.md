# P-code Listing: `FUN_0042952e`

> **Function:** `FUN_0042952e` | **Entry:** `0x42952e` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42952e` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x18, 4), (const, 0x513, 4)` | Integer addition |
| 1 | `0x42952e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42952e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x429534` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x429537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x429539` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x18, 4), (const, 0x42c, 4)` | Integer addition |
| 6 | `0x429539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 7 | `0x429539` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x42953f` | **CBRANCH** | `` | `(ram, 0x429549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x429541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x429543` | **CBRANCH** | `` | `(ram, 0x4295f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x42954d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x42954f` | **CBRANCH** | `` | `(ram, 0x4295f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x429555` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x429555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x429555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x429558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x42955a` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x42955a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x42955d` | **CBRANCH** | `` | `(ram, 0x429562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x42955f` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x42955f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x429562` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x429562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x429562` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x429562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x429565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x429567` | **CBRANCH** | `` | `(ram, 0x42956e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x429569` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x429569` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x42956c` | **BRANCH** | `` | `(ram, 0x429571, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x42956e` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x42956e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x429571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x429571` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x429571` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x429574` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x429574` | **FLOAT_SUB** | `(unique, 0x1000000e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 38 | `0x429574` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x429577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x429577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x42957a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x42957a` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 43 | `0x42957a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x42957d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x42957f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 46 | `0x42957f` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x429593` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x429599` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009a, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x42959b` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x42959f` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000000e, 4), (unique, 0x1000000e, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x4295a1` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000066, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x4295a3` | **FLOAT_SQRT** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000042, 4)` | Floating-point square root |
| | | | | | |
| 53 | `0x4295a9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004a, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x4295b4` | **CBRANCH** | `` | `(ram, 0x4295f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4295ba` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 56 | `0x4295ba` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000ba, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4295ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000009a, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4295ba` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000000e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4295c3` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x4295c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4295c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4295c6` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x4295c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4295c6` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 65 | `0x4295c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4295c9` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x4295c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4295d0` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x4295d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4295d0` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x4295d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4295d3` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000ca, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x4295d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x4295d9` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x4295db` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x4295e5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x100000de, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x4295e8` | **CBRANCH** | `` | `(ram, 0x4295f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4295ea` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4), (const, 0x42c, 4)` | Integer addition |
| 79 | `0x4295ea` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x4295ea` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 81 | `0x4295ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 82 | `0x4295ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4295f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |