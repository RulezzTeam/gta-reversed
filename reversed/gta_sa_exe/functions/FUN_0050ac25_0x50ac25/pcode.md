# P-code Listing: `FUN_0050ac25`

> **Function:** `FUN_0050ac25` | **Entry:** `0x50ac25` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50ac26` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 1 | `0x50ac26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50ac26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50ac33` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xc04, 4)` | Integer addition |
| 4 | `0x50ac33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x50ac33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x50ac33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x50ac39` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 8 | `0x50ac39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x50ac39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50ac39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50ac3c` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xc30, 4)` | Integer addition |
| 12 | `0x50ac3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 13 | `0x50ac3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50ac3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50ac49` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xc40, 4)` | Integer addition |
| 16 | `0x50ac49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 17 | `0x50ac49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x50ac49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50ac50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x50ac53` | **CBRANCH** | `` | `(ram, 0x50ac5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x50ac55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x50ac58` | **CBRANCH** | `` | `(ram, 0x50ad0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x50ac62` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 24 | `0x50ac62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x50ac62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50ac62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x50ac65` | **FLOAT_MULT** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x50ac6b` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0xc3a, 4)` | Integer addition |
| 29 | `0x50ac6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 30 | `0x50ac6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x50ac6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x50ac7a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x50ac7d` | **CBRANCH** | `` | `(ram, 0x50ac83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x50ac7d` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x50ac83` | **COPY** | `(unique, 0x10000066, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 36 | `0x50ac83` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x50ac89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (stack, 0x4, 4)` | Floating-point less-than |
| 38 | `0x50ac89` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x50ac92` | **CBRANCH** | `` | `(ram, 0x50acab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x50ac92` | **COPY** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x50ac9c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 42 | `0x50ac9f` | **CBRANCH** | `` | `(ram, 0x50acb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x50ac9f` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x50aca3` | **COPY** | `(unique, 0x10000052, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x50aca9` | **BRANCH** | `` | `(ram, 0x50acb1, 1)` | Unconditional jump to target address |
| 46 | `0x50aca9` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x10000052, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x50acb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x50acb1` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x50acb4` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 50 | `0x50acb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x50acb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x50acb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x50acba` | **CBRANCH** | `` | `(ram, 0x50acf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x50acc0` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (unique, 0x10000026, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x50acc2` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0xc0c, 4)` | Integer addition |
| 56 | `0x50acc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x50acc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x50acc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x50acc8` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0x10000026, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x50acd6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x50acd9` | **CBRANCH** | `` | `(ram, 0x50ace3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x50acdd` | **COPY** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x50ace3` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0xc08, 4)` | Integer addition |
| 64 | `0x50ace3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x50ace3` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x50ace3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50ace3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x50acee` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0xc44, 4)` | Integer addition |
| 69 | `0x50acee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 70 | `0x50acee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50acee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x50acf4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x50acf4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x50acf7` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0xc0c, 4)` | Integer addition |
| 75 | `0x50acf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x50acf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50acf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x50ad08` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0xc44, 4)` | Integer addition |
| 79 | `0x50ad08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 80 | `0x50ad08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50ad08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x50ad0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x50ad0e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 84 | `0x50ad0e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |