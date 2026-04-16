# P-code Listing: `FUN_01485d9c`

> **Function:** `FUN_01485d9c` | **Entry:** `0x1485d9c` | **Total ops:** 16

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
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485da5` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x1485daf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x1485db9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 3 | `0x1485db9` | **CBRANCH** | `` | `(ram, 0x1485dd3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1485dbe` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x100024ae, 4)` | Integer addition |
| 5 | `0x1485dbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x1485dbe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x1485dbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1485dc5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x1485dc5` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x6d00, 4), (const, 0x100024af, 4)` | Integer addition |
| 10 | `0x1485dc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x1485dc5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1485dc5` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x1485dc5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1485dd3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1485dd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |