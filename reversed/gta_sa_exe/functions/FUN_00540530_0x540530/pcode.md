# P-code Listing: `FUN_00540530`

> **Function:** `FUN_00540530` | **Entry:** `0x540530` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540530` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 1 | `0x540530` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x540530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x54053c` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x540543` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 5 | `0x540543` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x540543` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x540543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x540548` | **CBRANCH** | `` | `(ram, 0x54055f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x54054a` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 10 | `0x54054a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x54054a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x54054a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x54054f` | **BRANCH** | `` | `(ram, 0x54055d, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x540551` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x540551` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x540551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x540551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x540556` | **CBRANCH** | `` | `(ram, 0x54055f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x540558` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 20 | `0x540558` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x540558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x54055d` | **CBRANCH** | `` | `(ram, 0x54057c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54055d` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x540564` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 25 | `0x54056b` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 26 | `0x54056b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x54056b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x54056b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x540570` | **CBRANCH** | `` | `(ram, 0x540579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x540572` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 31 | `0x540572` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x540572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 33 | `0x540572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x540577` | **CBRANCH** | `` | `(ram, 0x54057c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x540579` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x54057b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x54057c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x54057c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x540581` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x540581` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |