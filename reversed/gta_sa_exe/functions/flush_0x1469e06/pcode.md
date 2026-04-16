# P-code Listing: `__flush`

> **Function:** `__flush` | **Entry:** `0x1469e06` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__write` | `0x146b8fc` | — | [method.md](../write_0x146b8fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469e0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1469e0c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1469e11` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Bitwise AND |
| 3 | `0x1469e11` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x1469e14` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1469e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1469e19` | **CBRANCH** | `` | `(ram, 0x1469e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1469e1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x1469e1b` | **INT_AND** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x1469e1f` | **CBRANCH** | `` | `(ram, 0x1469e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1469e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x1469e21` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1469e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 13 | `0x1469e25` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1469e27` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | Integer subtraction |
| 15 | `0x1469e27` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 16 | `0x1469e27` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1469e2b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000075, 4)` | Signed integer less-than (<) |
| 18 | `0x1469e2b` | **CBRANCH** | `` | `(ram, 0x1469e54, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x1469e2b` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1469e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1469e2f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1469e32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b8fc, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| | | | | | |
| 23 | `0x1469e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1469e3c` | **CBRANCH** | `` | `(ram, 0x1469e4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1469e3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1469e3e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1469e41` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 28 | `0x1469e41` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x1469e43` | **CBRANCH** | `` | `(ram, 0x1469e54, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1469e45` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x1469e48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x1469e48` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1469e4b` | **BRANCH** | `` | `(ram, 0x1469e54, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x1469e4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x1469e4d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 36 | `0x1469e4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 37 | `0x1469e4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1469e51` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1469e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x1469e55` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1469e55` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1469e58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x1469e58` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x1469e5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (unique, 0x17...` | Store value to memory address |
| 45 | `0x1469e5c` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1469e5f` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1469e62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |