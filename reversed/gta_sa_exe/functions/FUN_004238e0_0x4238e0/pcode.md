# P-code Listing: `FUN_004238e0`

> **Function:** `FUN_004238e0` | **Entry:** `0x4238e0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4238e4` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x4238e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4238e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4238e8` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| 4 | `0x4238e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4238ec` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 6 | `0x4238ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbe99999...` | Store value to memory address |
| 7 | `0x4238ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4238f6` | **CBRANCH** | `` | `(ram, 0x423906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4238f8` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (const, 0xa14, 4)` | Integer addition |
| 10 | `0x4238f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x4238f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4238fe` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 13 | `0x4238fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x4238fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x423904` | **BRANCH** | `` | `(ram, 0x423914, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x423906` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(stack, 0x4, 4), (const, 0xa14, 4)` | Integer addition |
| 17 | `0x423906` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x423906` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x42390c` | **FLOAT_NEG** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 20 | `0x42390e` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 21 | `0x42390e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x42390e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x423914` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x423917` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 25 | `0x423917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf00000...` | Store value to memory address |
| 26 | `0x423917` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x423921` | **CBRANCH** | `` | `(ram, 0x42392e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x423923` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 29 | `0x423923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 30 | `0x423923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42392d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x42392e` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 33 | `0x42392e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 34 | `0x42392e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x423938` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |