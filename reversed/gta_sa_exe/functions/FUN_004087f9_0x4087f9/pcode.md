# P-code Listing: `FUN_004087f9`

> **Function:** `FUN_004087f9` | **Entry:** `0x4087f9` | **Total ops:** 281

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
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |
| `FUN_00407100` | `0x407100` | — | [method.md](../FUN_00407100_0x407100/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_015700a0` | `0x408370` | — | [method.md](../thunk_FUN_015700a0_0x408370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4087f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4087fb` | **CBRANCH** | `` | `(ram, 0x408828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4087fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4087fd` | **INT_AND** | `(unique, 0x10000032, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x408800` | **CBRANCH** | `` | `(ram, 0x40882f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x408802` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x408802` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x408802` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 8 | `0x408802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x408802` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x408809` | **CBRANCH** | `` | `(ram, 0x40882f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x408811` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x408811` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x408811` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x408817` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x408818` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 16 | `0x408820` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x408820` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 18 | `0x408820` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x408820` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x408820` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x408820` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x408820` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x408820` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x408826` | **BRANCH** | `` | `(ram, 0x40882f, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x408828` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x40882a` | **CBRANCH** | `` | `(ram, 0x40882f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x40882c` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x40882f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x40882f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x40882f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x40882f` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x40882f` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x40882f` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40882f` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x40882f` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x40882f` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x408835` | **PTRADD** | `(unique, 0x10000108, 4)` | `(unique, 0x100000b1, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x408835` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x408835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x40883b` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise OR |
| 41 | `0x40883b` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x40883d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x40883d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 44 | `0x40883d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40883d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40883d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40883d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40883d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40883d` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x408840` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x408840` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x408840` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x408846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x408848` | **CBRANCH** | `` | `(ram, 0x4088db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x40884e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x40884e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x408852` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x40885e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x40885e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x408861` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x408861` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4)` | Load value from memory address |
| 62 | `0x408861` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x408861` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x40886e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 65 | `0x40886e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 66 | `0x40886e` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 67 | `0x40886e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 68 | `0x40886e` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40886e` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40886e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40886e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40886e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40886e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x408873` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x408873` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 76 | `0x408873` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x408873` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x408873` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x408877` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x408883` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 81 | `0x408883` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 82 | `0x408883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 83 | `0x408883` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x408883` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x408883` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x408883` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x408883` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x408883` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x408887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 90 | `0x408887` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x408887` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x408887` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x408887` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x408887` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x40888c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 96 | `0x40888c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (const, 0xfff...` | Store value to memory address |
| 97 | `0x40888c` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40888c` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40888c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40888c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40888c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40888c` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x40888c` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x408892` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4e1f, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 105 | `0x408892` | **CBRANCH** | `` | `(ram, 0x4088bc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x408894` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x408894` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x408894` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e9, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 109 | `0x408894` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x40889b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x40889d` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 112 | `0x40889d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x40889d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x40889d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40889d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40889d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40889d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40889d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40889d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4088a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x4088a2` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4088a8` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 123 | `0x4088a8` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x4088a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 125 | `0x4088a8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4088af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x4088b1` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x4088b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4088b1` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x4088b1` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4088b1` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4088b1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4088b1` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4088b1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4088b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4088b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x4088b6` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4088bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 139 | `0x4088bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x4088bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 141 | `0x4088bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x4088bc` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4088bc` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4088bc` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4088bc` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4088bc` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4088bc` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x4088c3` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4088d1` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 150 | `0x4088d1` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4088d1` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4088d1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4088d1` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4088d1` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4088da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 156 | `0x4088da` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 157 | `0x4088da` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 158 | `0x4088da` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 159 | `0x4088da` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 160 | `0x4088da` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4088db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x4088dd` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4088e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x4088e5` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4088eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x4088ed` | **CBRANCH** | `` | `(ram, 0x408990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4088f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x4088f5` | **CBRANCH** | `` | `(ram, 0x40897f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x408901` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 170 | `0x408901` | **CBRANCH** | `` | `(ram, 0x408934, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x408903` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 172 | `0x408903` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x408903` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 174 | `0x408903` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x40890a` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0xa, 4)` | Integer addition |
| 176 | `0x40890a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x40890a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x40890a` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 179 | `0x40890a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x408910` | **CALL** | `` | `(ram, 0x407100, 8), (register, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| 181 | `0x408910` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x408910` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x408910` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x408910` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x408910` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x408915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x40891d` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 188 | `0x40891d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x40891d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x40891d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40891d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40891d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x40891d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x40891d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40891d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x408920` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x408923` | **CBRANCH** | `` | `(ram, 0x40895a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x408925` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 199 | `0x40892d` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 200 | `0x40892d` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40892d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x40892d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40892d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x40892d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x408932` | **BRANCH** | `` | `(ram, 0x408957, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x40893a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 207 | `0x40893a` | **CBRANCH** | `` | `(ram, 0x40895a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x40893c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 209 | `0x408943` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408370, 8), (register, 0x14, 4)` | Direct function call |
| 210 | `0x408943` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x408943` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x408943` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x408943` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x408943` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x40894b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x40894e` | **CBRANCH** | `` | `(ram, 0x40895a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x408952` | **CALL** | `` | `(ram, 0x407100, 8), (register, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| 218 | `0x408952` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x408952` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x408952` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x408952` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x408952` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x40895a` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x40895a` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x40895a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x40895a` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x40895a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x408962` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c58, 4)` | Direct function call |
| 229 | `0x408962` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x408962` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x408962` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x408962` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x408962` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x40896d` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x40896e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x40896e` | **INT_AND** | `(unique, 0x100000a2, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x408977` | **CBRANCH** | `` | `(ram, 0x40897f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x408979` | **INT_ADD** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x40897f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 240 | `0x40897f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 241 | `0x40897f` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x40897f` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x40897f` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x40897f` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x40897f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x40897f` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x40897f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x40897f` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x40897f` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x40897f` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x40897f` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x408986` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 253 | `0x408986` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x408986` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0xc, 1)` | Bitwise OR |
| 255 | `0x408986` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 256 | `0x408986` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x408986` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x408986` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x408986` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x408986` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x408986` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x408989` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 263 | `0x408989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 264 | `0x408989` | **INDIRECT** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x408989` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x408989` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x408989` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x408989` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x408989` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x408990` | **MULTIEQUAL** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4), (ram, 0x8e4ba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x408990` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x408990` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x408990` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x408990` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x408994` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 276 | `0x408994` | **COPY** | `(ram, 0x8e4ba0, 4)` | `(ram, 0x8e4ba0, 4)` | Direct copy/assignment of a value |
| 277 | `0x408994` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 278 | `0x408994` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 279 | `0x408994` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 280 | `0x408994` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |