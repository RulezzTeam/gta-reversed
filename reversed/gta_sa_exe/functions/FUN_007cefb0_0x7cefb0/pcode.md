# P-code Listing: `FUN_007cefb0`

> **Function:** `FUN_007cefb0` | **Entry:** `0x7cefb0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809240` | `0x809240` | — | [method.md](../FUN_00809240_0x809240/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cefb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7cefb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7cefb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7cefba` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7cefba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7cefba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7cefbd` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30000, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x7cefc5` | **CALL** | `(unique, 0x1000002a, 4)` | `(ram, 0x809240, 8), (unique, 0x17200, 4), (register, 0x4, 4)` | Direct function call |
| 8 | `0x7cefc5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7cefce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x7cefd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7cefd3` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x7cefd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7cefd3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x7cefd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7cefd9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7cefdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |