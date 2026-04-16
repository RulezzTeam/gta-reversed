# P-code Listing: `FUN_004aabf0`

> **Function:** `FUN_004aabf0` | **Entry:** `0x4aabf0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aabf4` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4aabf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4aabf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4aabf7` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x4aabf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4aabf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4aabfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4aabfe` | **CBRANCH** | `` | `(ram, 0x4aac31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4aac00` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 9 | `0x4aac00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4aac00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x4aac00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4aac03` | **CBRANCH** | `` | `(ram, 0x4aac1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4aac08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (const, 0x14, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x4aac10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4aac12` | **CBRANCH** | `` | `(ram, 0x4aac19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4aac14` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x4aac14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x4aac14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4aac17` | **BRANCH** | `` | `(ram, 0x4aac1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4aac19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4aac1b` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 22 | `0x4aac1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x4aac1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4aac1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4aac1e` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x4aac1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4aac1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4aac21` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 29 | `0x4aac21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4aac21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4aac24` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x4aac24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4aac24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4aac27` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 35 | `0x4aac27` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 36 | `0x4aac27` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4aac2c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4aac2c` | **CBRANCH** | `` | `(ram, 0x4aac2e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4aac2c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x4aac2c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x4aac2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 42 | `0x4aac2c` | **BRANCH** | `` | `(ram, 0x4aac2c, 1)` | Unconditional jump to target address |
| 43 | `0x4aac2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4aac2c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4aac2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4aac2c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4aac2c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4aac2c` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 49 | `0x4aac2c` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4aac30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x4aac31` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 52 | `0x4aac31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4aac31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4aac34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4aac36` | **CBRANCH** | `` | `(ram, 0x4aac44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4aac39` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0x4aac39` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 58 | `0x4aac46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |