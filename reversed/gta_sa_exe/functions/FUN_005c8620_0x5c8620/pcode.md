# P-code Listing: `FUN_005c8620`

> **Function:** `FUN_005c8620` | **Entry:** `0x5c8620` | **Total ops:** 53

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
| undefined3 | undefined3 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c8620` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c8620` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c8627` | **CBRANCH** | `` | `(ram, 0x5c8643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c8629` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5c8629` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c8629` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5c8630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x5c8630` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x5c8635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x5c8635` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c863c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xcc, 4)` | Store value to memory address |
| 12 | `0x5c863c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5c8643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x5c8643` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5c8643` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5c8649` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x5c8649` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5c8649` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x5c8649` | **INT_RIGHT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5c8649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| 21 | `0x5c8649` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c864c` | **INT_NOTEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5c864e` | **CBRANCH** | `` | `(ram, 0x5c866e, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c864e` | **MULTIEQUAL** | `(unique, 0x10000021, 3)` | `(register, 0x1, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5c864e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5c8650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5c8652` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5c8652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 29 | `0x5c8652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c8659` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 31 | `0x5c8659` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c865c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x5c865c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 34 | `0x5c865e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5c865e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5c8664` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x5c8664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5c8664` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x5c8664` | **INT_RIGHT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000060, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x5c8664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| 41 | `0x5c8664` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5c866e` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0x41, 4)` | Integer addition |
| 43 | `0x5c866e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5c866e` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 45 | `0x5c866e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5c8673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5c8675` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x5c8678` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000021, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x5c867a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xcd, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5c8680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 51 | `0x5c8680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5c8683` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |