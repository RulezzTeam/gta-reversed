# P-code Listing: `FUN_0075a660`

> **Function:** `FUN_0075a660` | **Entry:** `0x75a660` | **Total ops:** 420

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
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x75a668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x75a66b` | **CBRANCH** | `` | `(ram, 0x75a672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x75a66e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x75a671` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 5 | `0x75a671` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 6 | `0x75a671` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x75a67f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x75a67f` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 9 | `0x75a67f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 10 | `0x75a67f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x75a689` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 12 | `0x75a689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x75a689` | **CALLIND** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x305...` | Indirect (virtual/computed) function call |
| 14 | `0x75a689` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x75a689` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x75a689` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| 17 | `0x75a689` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x75a694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x75a694` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x75a694` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x75a694` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x75a697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x75a697` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x75a697` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x75a697` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x75a69a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x75a69d` | **INT_NOTEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x75a69f` | **CBRANCH** | `` | `(ram, 0x75a6b6, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 29 | `0x75a69f` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x75a69f` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x75a69f` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x75a6a1` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x100000a4, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x75a6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x75a6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x75a6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x75a6a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x75a6a7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 38 | `0x75a6aa` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x75a6ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 40 | `0x75a6ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x75a6ac` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100000ad, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x75a6ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x75a6af` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x100000a4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x75a6af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x75a6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x75a6b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x75a6b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x75a6be` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 49 | `0x75a6c7` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x100000a9, 4), (const, 0x134, 4)` | Integer addition |
| 50 | `0x75a6c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x75a6c7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (const, 0x30502...` | Indirect (virtual/computed) function call |
| 52 | `0x75a6c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x75a6c7` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100000ad, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x75a6c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x75a6cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 56 | `0x75a6cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x75a6cd` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x75a6cf` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 59 | `0x75a6cf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x75a6d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x75a6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x75a6d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x75a6da` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x75a6da` | **CBRANCH** | `` | `(ram, 0x75a6fa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x75a6dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 66 | `0x75a6dc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x75a6dc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x75a6dc` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x75a6de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x75a6de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x75a6e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x75a6e3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 73 | `0x75a6e3` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x75a6e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x75a6e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x75a6e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 77 | `0x75a6e7` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 78 | `0x75a6e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 79 | `0x75a6e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x75a6e7` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x75a6e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x75a6eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x75a6eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x75a6ee` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x75a6ef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x75a6f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 87 | `0x75a6f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x75a6f0` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x75a6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x75a6f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x75a6f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x75a6f6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100001aa, 4)` | Unsigned integer less-than (<) |
| 93 | `0x75a6f6` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x75a6f8` | **CBRANCH** | `` | `(ram, 0x75a6dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x75a6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 96 | `0x75a6fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x75a6fa` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x75a702` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 99 | `0x75a702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x75a702` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x75a702` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x75a702` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x75a702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x75a708` | **LOAD** | `(unique, 0x100001b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x75a708` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x75a708` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x75a70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x75a70b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x75a70b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x75a71d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x75a71d` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 112 | `0x75a71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 113 | `0x75a71d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x75a722` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 115 | `0x75a722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x75a722` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 117 | `0x75a722` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x75a722` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x75a722` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x75a72b` | **INT_EQUAL** | `(unique, 0x10000150, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x75a72d` | **CBRANCH** | `` | `(ram, 0x75a8bf, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 122 | `0x75a72d` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x75a72d` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x75a72d` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x75a733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x75a737` | **CBRANCH** | `` | `(ram, 0x75a755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x75a739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x75a739` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x75a73c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x75a73e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 131 | `0x75a73e` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x75a73e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x75a741` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 134 | `0x75a741` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 135 | `0x75a741` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 136 | `0x75a741` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 137 | `0x75a741` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 138 | `0x75a741` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x75a746` | **LOAD** | `(unique, 0x100001c6, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 140 | `0x75a746` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x75a746` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x75a748` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 143 | `0x75a748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x75a74c` | **CBRANCH** | `` | `(ram, 0x75a776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x75a74e` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x75a74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x75a74e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x75a751` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x75a753` | **CBRANCH** | `` | `(ram, 0x75a746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x75a755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x75a759` | **CBRANCH** | `` | `(ram, 0x75a7d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x75a75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x75a75b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x75a75e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x75a760` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 156 | `0x75a760` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 157 | `0x75a760` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 158 | `0x75a760` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 159 | `0x75a760` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 160 | `0x75a760` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x75a765` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 162 | `0x75a765` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x75a765` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x75a767` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 165 | `0x75a767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x75a76b` | **CBRANCH** | `` | `(ram, 0x75a79b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x75a76d` | **LOAD** | `(unique, 0x100001f2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x75a76d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x75a76d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x75a770` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x75a772` | **CBRANCH** | `` | `(ram, 0x75a765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x75a776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x75a776` | **INT_AND** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 174 | `0x75a778` | **CBRANCH** | `` | `(ram, 0x75a839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x75a782` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x75a784` | **CBRANCH** | `` | `(ram, 0x75a839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x75a78a` | **LOAD** | `(unique, 0x100001ca, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 178 | `0x75a78a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x75a78c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x75a78f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 181 | `0x75a78f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x75a78f` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x75a792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x75a792` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x75a795` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x75a796` | **BRANCH** | `` | `(ram, 0x75a836, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x75a79b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x75a79b` | **INT_AND** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x75a79d` | **CBRANCH** | `` | `(ram, 0x75a7c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x75a7a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x75a7a5` | **CBRANCH** | `` | `(ram, 0x75a7c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x75a7a7` | **LOAD** | `(unique, 0x100001da, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 193 | `0x75a7a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x75a7a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x75a7ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 196 | `0x75a7ac` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 197 | `0x75a7ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 198 | `0x75a7ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x75a7ac` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x75a7ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x75a7b0` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 202 | `0x75a7b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x75a7b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x75a7b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x75a7b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x75a7b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x75a7ba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 208 | `0x75a7ba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 209 | `0x75a7ba` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 210 | `0x75a7ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 211 | `0x75a7ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x75a7ba` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x75a7ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x75a7bf` | **BRANCH** | `` | `(ram, 0x75a830, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x75a7c1` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 216 | `0x75a7c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x75a7c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x75a7c6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 219 | `0x75a7c6` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 220 | `0x75a7c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 221 | `0x75a7c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x75a7c6` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x75a7c6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x75a7ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x75a7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x75a7cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 227 | `0x75a7ce` | **BRANCH** | `` | `(ram, 0x75a836, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x75a7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x75a7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x75a7d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000076, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x75a7d5` | **INT_AND** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x75a7d7` | **CBRANCH** | `` | `(ram, 0x75a814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x75a7dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x75a7df` | **CBRANCH** | `` | `(ram, 0x75a814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x75a7e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x75a7e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 237 | `0x75a7e3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 238 | `0x75a7e3` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 239 | `0x75a7e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 240 | `0x75a7e3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x75a7e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 242 | `0x75a7e8` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 243 | `0x75a7e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x75a7eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 245 | `0x75a7eb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x75a7eb` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x75a7ee` | **LOAD** | `(unique, 0x1000020e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 248 | `0x75a7ee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x75a7f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x75a7f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x75a7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x75a7f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x75a7f8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 254 | `0x75a7f8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 255 | `0x75a7f8` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 256 | `0x75a7f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 257 | `0x75a7f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x75a7f8` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x75a7f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x75a7fd` | **LOAD** | `(unique, 0x10000216, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 261 | `0x75a7fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x75a7ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x75a7ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x75a802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x75a804` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x75a807` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 267 | `0x75a807` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 268 | `0x75a807` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 269 | `0x75a807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 270 | `0x75a807` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x75a807` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x75a807` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x75a80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x75a80c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x75a80f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 276 | `0x75a812` | **BRANCH** | `` | `(ram, 0x75a836, 1)` | Unconditional jump to target address |
| 277 | `0x75a812` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x75a814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x75a816` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 280 | `0x75a816` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 281 | `0x75a816` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 282 | `0x75a816` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 283 | `0x75a816` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x75a81b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 285 | `0x75a81b` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 286 | `0x75a81b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x75a81e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 288 | `0x75a81e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x75a81e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x75a821` | **LOAD** | `(unique, 0x100001fe, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 291 | `0x75a821` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x75a823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x75a823` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x75a826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x75a828` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x75a82b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 297 | `0x75a82b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 298 | `0x75a82b` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 299 | `0x75a82b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 300 | `0x75a82b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x75a82b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x75a82b` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 303 | `0x75a82b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x75a830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x75a830` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000166, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x75a830` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x75a830` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x75a830` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x75a833` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 310 | `0x75a836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 311 | `0x75a836` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x75a836` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000162, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x75a836` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x75a836` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x75a836` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x75a836` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x75a836` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x75a839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x75a839` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x75a839` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x10000151, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x75a839` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (unique, 0x10000155, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x75a839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x75a83c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x75a83e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x75a840` | **CBRANCH** | `` | `(ram, 0x75a861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x75a842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 327 | `0x75a842` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x75a842` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x75a842` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x75a844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x75a844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x75a847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0x75a849` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 334 | `0x75a849` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 335 | `0x75a849` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 336 | `0x75a849` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x75a84d` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 338 | `0x75a84d` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 339 | `0x75a84d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 340 | `0x75a84d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x75a84d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x75a84d` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x75a852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x75a852` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x75a855` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 346 | `0x75a856` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 347 | `0x75a857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 348 | `0x75a857` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x75a857` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x75a857` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x75a85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x75a85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x75a85d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000226, 4)` | Unsigned integer less-than (<) |
| 354 | `0x75a85d` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x75a85f` | **CBRANCH** | `` | `(ram, 0x75a842, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x75a861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 357 | `0x75a861` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x75a861` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x75a869` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 360 | `0x75a869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x75a869` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 362 | `0x75a869` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x75a869` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x75a869` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x75a872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x75a874` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 367 | `0x75a874` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x75a874` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x75a87a` | **CBRANCH** | `` | `(ram, 0x75a881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x75a87c` | **LOAD** | `(unique, 0x10000236, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x75a87c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x75a87c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x75a87f` | **BRANCH** | `` | `(ram, 0x75a899, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x75a881` | **LOAD** | `(unique, 0x1000022e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x75a881` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x75a881` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x75a886` | **INT_NOTEQUAL** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b1, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x75a888` | **CBRANCH** | `` | `(ram, 0x75a893, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 379 | `0x75a888` | **MULTIEQUAL** | `(unique, 0x10000176, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x75a888` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x75a888` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 382 | `0x75a888` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000176, 4)` | Direct copy/assignment of a value |
| 383 | `0x75a888` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x75a88c` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x75a88c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x75a88c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x75a891` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 388 | `0x75a891` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x75a893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x75a893` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x75a896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 392 | `0x75a896` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x75a896` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x75a896` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x75a899` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x75a899` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x75a899` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x75a8a5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x75a8a5` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 400 | `0x75a8a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 401 | `0x75a8a5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x75a8aa` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 403 | `0x75a8aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x75a8aa` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 405 | `0x75a8aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x75a8aa` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x75a8aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x75a8bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000242, 4)` | Store value to memory address |
| 409 | `0x75a8bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000151, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x75a8bf` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000155, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x75a8bf` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x75a8c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x75a8c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x75a8c2` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x75a8c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x75a8cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x75a8d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 418 | `0x75a8d2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 419 | `0x75a8d2` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |