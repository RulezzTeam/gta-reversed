# P-code Listing: `FUN_004dc5b0`

> **Function:** `FUN_004dc5b0` | **Entry:** `0x4dc5b0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580d0` | — | — | No |
| `?` | `0x858078` | — | — | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| typedef LONG long | typedef LONG long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc5b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x4dc5b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580d0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x4dc5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4dc5c1` | **CBRANCH** | `` | `(ram, 0x4dc608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4dc5c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4dc5c5` | **CBRANCH** | `` | `(ram, 0x4dc602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4dc5c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000069, 4)` | Load value from memory address |
| 7 | `0x4dc5c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4dc5c7` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4dc5ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4dc5cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000051, 4)` | Store value to memory address |
| 11 | `0x4dc5cc` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x85f0bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4dc5d2` | **CBRANCH** | `` | `(ram, 0x4dc5e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4dc5d4` | **LOAD** | `(unique, 0x1000006d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4dc5d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dc5d4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4dc5d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000071, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4dc5d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4dc5d8` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4dc5dc` | **CALL** | `` | `(ram, 0x858078, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4dc5e2` | **LOAD** | `(unique, 0x10000075, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4dc5e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4dc5e2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4dc5e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4dc5e7` | **CBRANCH** | `` | `(ram, 0x4dc5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4dc5ea` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x4dc5ea` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 27 | `0x4dc5fa` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0x4, 4)` | Direct function call |
| 28 | `0x4dc5fa` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 29 | `0x4dc602` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4dc605` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x4dc608` | **COPY** | `(register, 0x0, 4)` | `(const, 0xbad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4dc60e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |