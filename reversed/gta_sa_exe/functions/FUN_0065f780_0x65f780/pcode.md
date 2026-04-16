# P-code Listing: `FUN_0065f780`

> **Function:** `FUN_0065f780` | **Entry:** `0x65f780` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f788` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x65f788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65f788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65f78b` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x65f78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x65f78b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x65f78e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x65f790` | **CBRANCH** | `` | `(ram, 0x65f797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x65f792` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x65f792` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x65f795` | **BRANCH** | `` | `(ram, 0x65f79a, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x65f797` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x65f797` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x65f79a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x65f79a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x65f79c` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 16 | `0x65f79c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x65f7a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x65f7a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x65f7a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x65f7a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x65f7a6` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 22 | `0x65f7a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x65f7a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x65f7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x65f7a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x65f7a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x65f7ac` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 28 | `0x65f7ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x65f7ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65f7ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x65f7af` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x65f7af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x65f7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x65f7b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x65f7b4` | **CBRANCH** | `` | `(ram, 0x65f892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x65f7ba` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x65f7ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x65f7ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x65f7bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x65f7bf` | **CBRANCH** | `` | `(ram, 0x65f7d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x65f7c3` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 42 | `0x65f7c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x65f7c8` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x65f7c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x65f7c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x65f7cf` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x65f7cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x65f7d4` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x65f7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x65f7d4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x65f7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x65f7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x65f7d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x65f7d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x65f7dc` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 56 | `0x65f7dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x65f7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x65f7e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x65f7e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x65f7e6` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x65f7e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x65f7e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x65f7e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x65f7f3` | **CBRANCH** | `` | `(ram, 0x65f808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x65f7f7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 66 | `0x65f7f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x65f7fc` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x65f7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x65f7fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x65f803` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x65f803` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x65f808` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x65f808` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x65f808` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x65f808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x65f80b` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x65f80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x65f80b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x65f812` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 80 | `0x65f812` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x65f815` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x65f817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x65f81d` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x65f81d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x65f81d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x65f820` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x65f822` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x65f822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x65f822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x65f839` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x65f83f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x65f83f` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x65f841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x65f841` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x65f849` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 96 | `0x65f849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x65f849` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 98 | `0x65f849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x65f84c` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 100 | `0x65f84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 101 | `0x65f84c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x65f84c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x65f853` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 104 | `0x65f853` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x65f853` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000058, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 106 | `0x65f853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x65f856` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 108 | `0x65f856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 109 | `0x65f856` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x65f856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x65f859` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x65f859` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x65f859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x65f860` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x65f866` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x65f870` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x65f876` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x65f876` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x65f878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x65f878` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x65f880` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 122 | `0x65f880` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x65f880` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000a8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 124 | `0x65f880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x65f883` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 126 | `0x65f883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 127 | `0x65f883` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x65f883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x65f88a` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 130 | `0x65f88a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x65f88a` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x65f88a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x65f88d` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 134 | `0x65f88d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x65f88d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x65f88d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x65f890` | **BRANCH** | `` | `(ram, 0x65f8a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x65f892` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 139 | `0x65f892` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x65f892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x65f895` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x65f895` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x65f897` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 144 | `0x65f897` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x65f899` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x65f899` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x65f899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x65f89c` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 149 | `0x65f89c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x65f89c` | **FLOAT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 151 | `0x65f89c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x65f89f` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 153 | `0x65f89f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 154 | `0x65f89f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x65f89f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x65f8a2` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 157 | `0x65f8a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x65f8a2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x65f8a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x65f8a5` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 161 | `0x65f8a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x65f8a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x65f8a8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 164 | `0x65f8ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x65f8ae` | **CBRANCH** | `` | `(ram, 0x65f8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x65f8b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x65f8b3` | **CBRANCH** | `` | `(ram, 0x65f8ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x65f8bb` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 169 | `0x65f8bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x65f8bb` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 171 | `0x65f8bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x65f8c4` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 173 | `0x65f8c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x65f8c4` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x65f8c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x65f8cd` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 177 | `0x65f8cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x65f8cd` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 179 | `0x65f8cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x65f8d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x65f8d6` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x65f8d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 183 | `0x65f8d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x65f8da` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 185 | `0x65f8da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x65f8da` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 187 | `0x65f8da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x65f8dd` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 189 | `0x65f8dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 190 | `0x65f8dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x65f8dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x65f8e4` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 193 | `0x65f8e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x65f8e4` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x10000195, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 195 | `0x65f8e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x65f8e7` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 197 | `0x65f8e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 198 | `0x65f8e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x65f8e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x65f8ea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x65f8ee` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 202 | `0x65f8ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x65f8ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x65f8f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x65f8f3` | **CBRANCH** | `` | `(ram, 0x65f8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x65f8f5` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 207 | `0x65f8f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x65f8f8` | **BRANCH** | `` | `(ram, 0x65f8fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x65f8fa` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x65f8fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x65f8fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x65f8fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x65f8ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 214 | `0x65f8ff` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x65f901` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 216 | `0x65f901` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x65f901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x65f904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x65f904` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 220 | `0x65f904` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x65f909` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x65f90d` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011e, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x65f90f` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x65f911` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 225 | `0x65f911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 226 | `0x65f911` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x65f911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x65f91e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x65f91e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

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
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |