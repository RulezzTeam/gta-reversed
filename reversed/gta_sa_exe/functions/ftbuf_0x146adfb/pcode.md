# P-code Listing: `__ftbuf`

> **Function:** `__ftbuf` | **Entry:** `0x146adfb` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flush` | `0x1469e06` | — | [method.md](../flush_0x1469e06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146adfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146ae01` | **CBRANCH** | `` | `(ram, 0x146ae24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146ae07` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 3 | `0x146ae07` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000004e, 4), (const, 0x1000, 4)` | Bitwise AND |
| 4 | `0x146ae07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x146ae07` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x146ae0b` | **CBRANCH** | `` | `(ram, 0x146ae35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x146ae0e` | **CALL** | `` | `(ram, 0x1469e06, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x146ae13` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x146ae13` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xee, 1)` | Bitwise AND |
| 10 | `0x146ae13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 11 | `0x146ae13` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x146ae13` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x146ae13` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 14 | `0x146ae13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x146ae17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x146ae17` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x146ae1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x146ae1b` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x146ae1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x146ae1e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x146ae22` | **BRANCH** | `` | `(ram, 0x146ae34, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x146ae28` | **LOAD** | `(unique, 0x10000052, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 23 | `0x146ae28` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000052, 4), (const, 0x1000, 4)` | Bitwise AND |
| 24 | `0x146ae28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x146ae28` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x146ae2c` | **CBRANCH** | `` | `(ram, 0x146ae35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x146ae2f` | **CALL** | `` | `(ram, 0x1469e06, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 28 | `0x146ae36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |