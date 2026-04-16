# P-code Listing: `FUN_0061a900`

> **Function:** `FUN_0061a900` | **Entry:** `0x61a900` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61a903` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| | | | | | |
| 1 | `0x61a90c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4)` | Load value from memory address |
| 2 | `0x61a90c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61a90c` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x61a913` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x61a915` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 6 | `0x61a918` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x61a91b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x61a921` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (register, 0x...` | Store value to memory address |
| 9 | `0x61a921` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x61a921` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61a928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 12 | `0x61a928` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x61a930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x61a930` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x61a933` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x61a933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x61a93a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 18 | `0x61a93a` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x86d528, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x61a940` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 20 | `0x61a940` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x61a943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (stack, 0x10, 2)` | Store value to memory address |
| 22 | `0x61a943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x61a943` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61a94a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |