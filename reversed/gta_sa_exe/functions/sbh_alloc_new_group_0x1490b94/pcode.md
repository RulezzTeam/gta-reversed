# P-code Listing: `___sbh_alloc_new_group`

> **Function:** `___sbh_alloc_new_group` | **Entry:** `0x1490b94` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011110, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490b9c` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x1490b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1490b9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1490ba1` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x1490ba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x1490ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1490ba5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1490ba7` | **BRANCH** | `` | `(ram, 0x1490bac, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1490ba9` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 9 | `0x1490bab` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1490bac` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x1490bac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1490bac` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1490bae` | **CBRANCH** | `` | `(ram, 0x1490ba9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1490bb2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x1490bb8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x144, 4)` | Integer addition |
| 16 | `0x1490bb8` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1490bc4` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 18 | `0x1490bc4` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1490bc5` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x1490bc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x1490bc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1490bc5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1490bc5` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1490bc5` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1490bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1490bc8` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x1490bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x1490bc8` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1490bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1490bcb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 31 | `0x1490bce` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x1490bce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1490bcf` | **CBRANCH** | `` | `(ram, 0x1490bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1490bda` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x1490bdd` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x1490bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1490bdd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x1490bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1490be6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011110, 4), (register, 0x1c, 4), (const, 0x8000...` | Indirect (virtual/computed) function call |
| 40 | `0x1490be6` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1490bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x1490bee` | **CBRANCH** | `` | `(ram, 0x1490bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1490bf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1490bf3` | **BRANCH** | `` | `(ram, 0x1490c95, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1490bf8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x7000, 4)` | Integer addition |
| | | | | | |
| 46 | `0x1490c03` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (unique, 0x6800, 4)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x1490c03` | **CBRANCH** | `` | `(ram, 0x1490c48, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1490c07` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x1490c09` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x1490c0c` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x1490c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1490c0f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x1490c10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 54 | `0x1490c10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1490c10` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1490c10` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1490c10` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1490c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x1490c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 60 | `0x1490c14` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1490c14` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x1490c1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1490c21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000008...` | Store value to memory address |
| 64 | `0x1490c21` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1490c21` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1490c23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffbff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x1490c29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff0, 4)` | Store value to memory address |
| 68 | `0x1490c29` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1490c29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x1490c30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x1490c30` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1490c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x1490c30` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1490c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff0, 4)` | Store value to memory address |
| 75 | `0x1490c33` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1490c33` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x1490c3d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x1490c42` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x1490c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x1490c43` | **CBRANCH** | `` | `(ram, 0x1490c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1490c48` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x1490c4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1f8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x1490c50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 84 | `0x1490c53` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7d00, 4), (const, 0x1fc, 4)` | Integer addition |
| 85 | `0x1490c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 86 | `0x1490c53` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1490c53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x1490c56` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x1490c56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x1490c56` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1490c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1490c59` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x700c, 4)` | Integer addition |
| | | | | | |
| 93 | `0x1490c5c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer addition |
| 94 | `0x1490c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 95 | `0x1490c5c` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1490c5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x1490c5f` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x1c, 4), (const, 0x7010, 4)` | Integer addition |
| 98 | `0x1490c5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x1490c5f` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1490c5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x1490c62` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 102 | `0x1490c62` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x1490c62` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 104 | `0x1490c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x1490c62` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1490c62` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1490c6a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 108 | `0x1490c6a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x1490c6a` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 110 | `0x1490c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x1490c6a` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1490c6a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1490c71` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 114 | `0x1490c71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x1490c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x1490c76` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 117 | `0x1490c78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x1490c7d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 119 | `0x1490c7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 120 | `0x1490c7d` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1490c7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1490c80` | **CBRANCH** | `` | `(ram, 0x1490c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1490c82` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x1490c82` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x1490c82` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 126 | `0x1490c82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 127 | `0x1490c82` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1490c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1490c85` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x1490c8c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 131 | `0x1490c8c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 132 | `0x1490c8c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x1490c8e` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 134 | `0x1490c90` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 135 | `0x1490c90` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x1490c90` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise AND |
| 137 | `0x1490c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 138 | `0x1490c90` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1490c90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1490c95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1490c95` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x1490c99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x1490c99` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |