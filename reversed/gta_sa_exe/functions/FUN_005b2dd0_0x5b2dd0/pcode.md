# P-code Listing: `FUN_005b2dd0`

> **Function:** `FUN_005b2dd0` | **Entry:** `0x5b2dd0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2dde` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 1 | `0x5b2dde` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(ram, 0xbc4090, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x5b2dde` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b2de9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 4 | `0x5b2de9` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b2de9` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5b2def` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 7 | `0x5b2def` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b2def` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b2def` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5b2df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 11 | `0x5b2df6` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b2df6` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b2df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5b2df9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 15 | `0x5b2df9` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b2df9` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b2df9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5b2e10` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xbc4090, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x5b2e10` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 20 | `0x5b2e10` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 21 | `0x5b2e10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 2)` | Store value to memory address |
| 22 | `0x5b2e10` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x5b2e10` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b2e10` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b2e10` | **INT_RIGHT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000034, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x5b2e10` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 27 | `0x5b2e10` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5b2e27` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xbc4090, 4), (const, 0x12, 4)` | Integer addition |
| 29 | `0x5b2e27` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 30 | `0x5b2e27` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 31 | `0x5b2e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x28, 2)` | Store value to memory address |
| 32 | `0x5b2e27` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b2e27` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b2e27` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5b2e40` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xbc4090, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x5b2e40` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 37 | `0x5b2e40` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 38 | `0x5b2e40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 39 | `0x5b2e40` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x5b2e40` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b2e40` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b2e40` | **INT_RIGHT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000040, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x5b2e40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| 44 | `0x5b2e40` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5b2e51` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xbc4090, 4), (const, 0x15, 4)` | Integer addition |
| 46 | `0x5b2e51` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 47 | `0x5b2e51` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 48 | `0x5b2e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x5, 1)` | Store value to memory address |
| 49 | `0x5b2e51` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x5b2e51` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b2e51` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b2e51` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000048, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x5b2e51` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| 54 | `0x5b2e51` | **CAST** | `(unique, 0x10000048, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5b2e55` | **INT_ADD** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x5b2e5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x5b2e5b` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 58 | `0x5b2e5b` | **COPY** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |