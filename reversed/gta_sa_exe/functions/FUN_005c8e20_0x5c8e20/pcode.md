# P-code Listing: `FUN_005c8e20`

> **Function:** `FUN_005c8e20` | **Entry:** `0x5c8e20` | **Total ops:** 69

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
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8e26` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c8e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5c8e26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c8e2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x5c8e2e` | **CALLIND** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 5 | `0x5c8e2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c8e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5c8e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 8 | `0x5c8e3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5c8e3b` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c8e41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 11 | `0x5c8e41` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x5c8b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5c8e47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x5c8e47` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x5c8b60, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c8e47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5c8e4e` | **CBRANCH** | `` | `(ram, 0x5c8e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5c8e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5c8e52` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x5c8e52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 19 | `0x5c8e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c8e59` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 21 | `0x5c8e59` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c8e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x5c8e5c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 24 | `0x5c8e63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x5c8e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5c8e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5c8e6f` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x5c8e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5c8e6f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 30 | `0x5c8e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5c8e72` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 32 | `0x5c8e78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 33 | `0x5c8e78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5c8e7b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5c8e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 36 | `0x5c8e81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5c8e84` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5c8e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 39 | `0x5c8e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5c8e8d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5c8e93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 42 | `0x5c8e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5c8e96` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x280, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5c8e9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 45 | `0x5c8e9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5c8e9f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5c8ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 48 | `0x5c8ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5c8ea8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 50 | `0x5c8ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5c8eab` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x380, 4)` | Integer addition |
| | | | | | |
| 52 | `0x5c8eb1` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer addition |
| | | | | | |
| 53 | `0x5c8eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 54 | `0x5c8eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5c8ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 56 | `0x5c8ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5c8ec0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5c8ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x5c8ec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5c8ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x5c8ec9` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x5c8e10, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c8ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5c8ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x5c8ed0` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x5c8b70, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c8ed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5c8ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x5c8ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5c8edf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |