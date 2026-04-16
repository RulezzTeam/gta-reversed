# P-code Listing: `FUN_0075a1b0`

> **Function:** `FUN_0075a1b0` | **Entry:** `0x75a1b0` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a1c1` | **LOAD** | `(unique, 0x10000056, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x75a1c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x75a1c3` | **INT_EQUAL** | `(unique, 0x10000028, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x75a1c5` | **CBRANCH** | `` | `(ram, 0x75a1e0, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75a1c5` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x75a1c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x75a1c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 7 | `0x75a1c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x75a1cb` | **CBRANCH** | `` | `(ram, 0x75a1d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x75a1cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 10 | `0x75a1cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x75a1d0` | **CBRANCH** | `` | `(ram, 0x75a1d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x75a1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 13 | `0x75a1d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x75a1d2` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x75a1d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x75a1d7` | **CBRANCH** | `` | `(ram, 0x75a21f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x75a1d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4)` | Load value from memory address |
| 18 | `0x75a1d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x75a1d9` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x75a1ef` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 21 | `0x75a1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x75a1ef` | **CALLIND** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x30502, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x75a1ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x75a1ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| 25 | `0x75a1ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x75a1fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xc, 2)` | Store value to memory address |
| 27 | `0x75a1fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x75a200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 2)` | Store value to memory address |
| 29 | `0x75a200` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x75a200` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x75a204` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x75a204` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x75a204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 34 | `0x75a204` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x75a207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x75a207` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x75a207` | **PTRADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x75a207` | **PTRADD** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x75a207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 40 | `0x75a20e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (unique, 0x17...` | Store value to memory address |
| 41 | `0x75a20e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x75a20e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x75a20e` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x75a211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x75a216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (unique, 0x17...` | Store value to memory address |
| 46 | `0x75a216` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x75a216` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x75a216` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x75a219` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000096, 4)` | Store value to memory address |
| 50 | `0x75a219` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x75a219` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x75a21e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x75a21e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x75a21f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4)` | Load value from memory address |
| 55 | `0x75a21f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x75a21f` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x75a227` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 58 | `0x75a227` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x75a227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x75a22a` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 61 | `0x75a22c` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 62 | `0x75a22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 63 | `0x75a22c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x75a22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x75a233` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 66 | `0x75a233` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 67 | `0x75a233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 68 | `0x75a233` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x75a236` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 70 | `0x75a236` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x75a236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x75a239` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 73 | `0x75a23b` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x75a23b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 75 | `0x75a23b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x75a23b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x75a23e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x75a23e` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x75a23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x75a23e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x75a242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (unique, 0x17...` | Store value to memory address |
| 82 | `0x75a242` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x75a242` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x75a242` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x75a246` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x75a246` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |