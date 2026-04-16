# P-code Listing: `FUN_006a4520`

> **Function:** `FUN_006a4520` | **Entry:** `0x6a4520` | **Total ops:** 67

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4523` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a4523` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a4523` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a4523` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x6a4523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6a4527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x6a452a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x6a452a` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a452a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6a4533` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 10 | `0x6a4533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6a4533` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x6a4533` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6a4539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6a453b` | **CBRANCH** | `` | `(ram, 0x6a454e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6a453d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x6a454b` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 17 | `0x6a454b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6a454b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0xa, 4), (...` | Indirect (virtual/computed) function call |
| 19 | `0x6a454b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6a454e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 21 | `0x6a454e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6a454e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6a4552` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 24 | `0x6a4552` | **CBRANCH** | `` | `(ram, 0x6a45bd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6a4554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x6a455a` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 27 | `0x6a455a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6a455a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x6a455a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6a4560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6a4562` | **CBRANCH** | `` | `(ram, 0x6a4575, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6a4564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x6a4572` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 34 | `0x6a4572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6a4572` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 36 | `0x6a4572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6a4575` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x6a4575` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6a4575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6a4579` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 41 | `0x6a4579` | **CBRANCH** | `` | `(ram, 0x6a45bd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6a457b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x6a4581` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 44 | `0x6a4581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6a4581` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x6a4581` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6a4587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x6a4589` | **CBRANCH** | `` | `(ram, 0x6a459c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6a458b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x6a4599` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 51 | `0x6a4599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6a4599` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0xb, 4), (...` | Indirect (virtual/computed) function call |
| 53 | `0x6a4599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6a459c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x6a45a2` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 56 | `0x6a45a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6a45a2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 58 | `0x6a45a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6a45a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6a45aa` | **CBRANCH** | `` | `(ram, 0x6a45bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6a45ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x6a45ba` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 63 | `0x6a45ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6a45ba` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0x9, 4), (...` | Indirect (virtual/computed) function call |
| 65 | `0x6a45ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6a45bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |