# P-code Listing: `FUN_004cb640`

> **Function:** `FUN_004cb640` | **Entry:** `0x4cb640` | **Total ops:** 105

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb646` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4cb648` | **CBRANCH** | `` | `(ram, 0x4cb6dc, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cb648` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000007f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4cb648` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4cb648` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4cb648` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4cb648` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4cb650` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| 8 | `0x4cb650` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4cb652` | **LOAD** | `(unique, 0x10000087, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4cb652` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4cb652` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4cb655` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x4cb655` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 14 | `0x4cb655` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cb65d` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000008f, 4)` | Integer addition |
| 16 | `0x4cb65d` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 17 | `0x4cb65d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4cb660` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4cb662` | **LOAD** | `(unique, 0x1000007b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4cb662` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4cb662` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x4cb66b` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 23 | `0x4cb672` | **LOAD** | `(unique, 0x100000af, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x4cb672` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4cb674` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4cb676` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4cb678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4cb678` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4cb67e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x45, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 30 | `0x4cb67e` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4cb683` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 32 | `0x4cb683` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4cb685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4cb688` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x4cb688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4cb688` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x4cb688` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4cb688` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4cb688` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4cb688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4cb68b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x4cb68b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cb68b` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4cb68b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4cb691` | **BRANCH** | `` | `(ram, 0x4cb6d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x4cb693` | **LOAD** | `(unique, 0x10000097, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x4cb693` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4cb695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x4cb697` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4cb699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x4cb69c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x4cb69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4cb69c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x4cb69c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4cb69c` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cb69c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cb69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4cb69f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4cb69f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4cb69f` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4cb69f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4cb6a5` | **BRANCH** | `` | `(ram, 0x4cb6d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4cb6a7` | **LOAD** | `(unique, 0x100000a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x4cb6a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4cb6a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x4cb6ab` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4cb6ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000073, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4cb6b3` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4cb6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x4cb6b8` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 71 | `0x4cb6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4cb6b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x4cb6b8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4cb6b8` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4cb6b8` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cb6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4cb6bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x4cb6bb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4cb6bb` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4cb6bb` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4cb6c1` | **BRANCH** | `` | `(ram, 0x4cb6d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x4cb6c3` | **LOAD** | `(unique, 0x1000009f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4cb6c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4cb6c3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4cb6c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x4cb6c8` | **CBRANCH** | `` | `(ram, 0x4cb6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4cb6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x4cb6cd` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x4cb6cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4cb6cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x4cb6cd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4cb6cd` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4cb6cd` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4cb6cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4cb6d0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4), (unique, 0x10000077, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4cb6d0` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000006f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4cb6d0` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000073, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4cb6dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x4cb6dc` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 100 | `0x4cb6dc` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| 101 | `0x4cb6dc` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 102 | `0x4cb6dc` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x1000006f, 4)` | Direct copy/assignment of a value |
| 103 | `0x4cb6dc` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 104 | `0x4cb6dc` | **COPY** | `(ram, 0xc97c2c, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |