# P-code Listing: `FUN_011569c0`

> **Function:** `FUN_011569c0` | **Entry:** `0x11569c0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_toupper` | `0x115c4d8` | — | [method.md](../toupper_0x115c4d8/method.md) | No |
| `FUN_01158380` | `0x1158380` | — | [method.md](../FUN_01158380_0x1158380/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11569cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x11569cc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x11569d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c4d8, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x11569db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 4 | `0x11569db` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x11569dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11569ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158380, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| | | | | | |
| 7 | `0x11569fa` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000c5, 4)` | Signed integer less-than (<) |
| 8 | `0x11569fa` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1156a01` | **CBRANCH** | `` | `(ram, 0x1156a0e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1156a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1156a15` | **CBRANCH** | `` | `(ram, 0x1156a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1156a17` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1156a28` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1156a33` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| | | | | | |
| 15 | `0x1156a3b` | **BRANCH** | `` | `(ram, 0x1156a8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1156a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1156a44` | **CBRANCH** | `` | `(ram, 0x1156a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1156a4c` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x1156a5c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1156a67` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| | | | | | |
| 21 | `0x1156a6f` | **BRANCH** | `` | `(ram, 0x1156a8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x1156a78` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1156a83` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| | | | | | |
| 24 | `0x1156a91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x1156a94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |