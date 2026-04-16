# P-code Listing: `FUN_00806b30`

> **Function:** `FUN_00806b30` | **Entry:** `0x806b30` | **Total ops:** 65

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x806b37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x806b3a` | **CBRANCH** | `` | `(ram, 0x806b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x806b40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x806b42` | **CBRANCH** | `` | `(ram, 0x806b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x806b44` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x806b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x806b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x806b47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x806b49` | **CBRANCH** | `` | `(ram, 0x806b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x806b4f` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x806b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x806b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x806b52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x806b54` | **CBRANCH** | `` | `(ram, 0x806b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x806b56` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000046, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x806b58` | **CBRANCH** | `` | `(ram, 0x806b66, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 16 | `0x806b58` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x806b58` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x806b5c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000042, 4)` | Signed integer less-than (<) |
| 19 | `0x806b5c` | **CBRANCH** | `` | `(ram, 0x806b66, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x806b5e` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000046, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x806b61` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000042, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x806b66` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000046, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x806b69` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000042, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 24 | `0x806b6c` | **INT_SLESS** | `(unique, 0x1000004b, 1)` | `(const, 0x0, 4), (unique, 0x1000004c, 4)` | Signed integer less-than (<) |
| 25 | `0x806b6c` | **CBRANCH** | `` | `(ram, 0x806b93, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 26 | `0x806b6c` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x806b6c` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x806b6c` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x806b6e` | **LOAD** | `(unique, 0x1000006d, 4)` | `(const, 0x1a1, 4), (unique, 0x10000050, 4)` | Load value from memory address |
| 30 | `0x806b6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x806b70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x806b72` | **CBRANCH** | `` | `(ram, 0x806b8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x806b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x806b7e` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000054, 4), (const, 0x114, 4)` | Integer addition |
| 35 | `0x806b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x806b7e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x806b7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000054, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x806b7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x806b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x806b89` | **CBRANCH** | `` | `(ram, 0x806ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x806b8b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000054, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x806b8b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000050, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x806b8e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000004c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 44 | `0x806b93` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x806b97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x806b99` | **CBRANCH** | `` | `(ram, 0x806ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x806b9b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 48 | `0x806b9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x806ba1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x806ba4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x806ba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x806ba7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x806bac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x806bae` | **CBRANCH** | `` | `(ram, 0x806bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x806bb0` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x806bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x806bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x806bb3` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000004c, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x806bb5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 60 | `0x806bb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x806bb7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| 62 | `0x806bb7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x806bbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x806bbd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |