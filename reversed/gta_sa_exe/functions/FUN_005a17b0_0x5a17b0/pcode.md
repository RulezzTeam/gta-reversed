# P-code Listing: `FUN_005a17b0`

> **Function:** `FUN_005a17b0` | **Entry:** `0x5a17b0` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a17b4` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5a17b9` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5a17b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5a17b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5a17bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5a17c1` | **CBRANCH** | `` | `(ram, 0x5a17e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a17c7` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x5a17c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 8 | `0x5a17c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5a17ca` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x5a17ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5a17ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a17d1` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 13 | `0x5a17d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x5a17d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5a17d4` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x5a17d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5a17d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5a17db` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 19 | `0x5a17db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 20 | `0x5a17db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5a17de` | **BRANCH** | `` | `(ram, 0x5a17f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5a17ec` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x5a17ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 24 | `0x5a17ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5a17ef` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x5a17ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 27 | `0x5a17ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a17f2` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x5a17f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 30 | `0x5a17f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5a17f5` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x5a17f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5a17f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5a17f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5a17fa` | **CBRANCH** | `` | `(ram, 0x5a182b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5a17fc` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x5a17fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5a17fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5a17ff` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x5a17ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5a17ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5a1802` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5a1805` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5a1808` | **CBRANCH** | `` | `(ram, 0x5a1823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5a180a` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 46 | `0x5a1811` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| | | | | | |
| 47 | `0x5a1817` | **CALL** | `` | `(ram, 0x563220, 8)` | Direct function call |
| | | | | | |
| 48 | `0x5a1820` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x5a1826` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 50 | `0x5a182d` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| | | | | | |
| 51 | `0x5a1833` | **CALL** | `` | `(ram, 0x563220, 8)` | Direct function call |
| | | | | | |
| 52 | `0x5a183c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |