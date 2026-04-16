# P-code Listing: `FUN_004ae100`

> **Function:** `FUN_004ae100` | **Entry:** `0x4ae100` | **Total ops:** 67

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
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ae104` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4ae104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4ae104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4ae107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x4ae10a` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x4ae10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4ae10a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x4ae10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ae10d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4ae110` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4ae112` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4ae115` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4ae117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4ae11a` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4ae11c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4ae11f` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4ae121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4ae124` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ae126` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4ae129` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4ae12b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4ae12e` | **CBRANCH** | `` | `(ram, 0x4ae134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4ae130` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4ae132` | **BRANCH** | `` | `(ram, 0x4ae136, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4ae134` | **COPY** | `(unique, 0x10000069, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4ae136` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000069, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4ae13a` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x4ae13a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4ae13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4ae13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4ae13f` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4ae13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4ae13f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x4ae13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ae142` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4ae145` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4ae147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4ae14a` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4ae14c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4ae14f` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4ae151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4ae154` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4ae156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x4ae159` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4ae15b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4ae15e` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4ae160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x4ae163` | **CBRANCH** | `` | `(ram, 0x4ae169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4ae165` | **COPY** | `(unique, 0x1000006f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4ae167` | **BRANCH** | `` | `(ram, 0x4ae16b, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x4ae169` | **COPY** | `(unique, 0x1000006e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4ae16b` | **MULTIEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x1000006f, 1), (unique, 0x1000006e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4ae16d` | **CBRANCH** | `` | `(ram, 0x4ae177, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4ae171` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4ae174` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x4ae179` | **CBRANCH** | `` | `(ram, 0x4ae183, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4ae17d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4ae180` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x4ae186` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x4ae186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4ae186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4ae189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x4ae192` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 63 | `0x4ae192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4ae192` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x4ae192` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x4ae192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |