# P-code Listing: `thunk_FUN_015663b0`

> **Function:** `thunk_FUN_015663b0` | **Entry:** `0x40a080` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15663c6` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x15663c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x15663c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000085, 4)` | Load value from memory address |
| 3 | `0x15663c9` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x15663c9` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x15663cf` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (const, 0x18, 4)` | Left bit shift |
| 6 | `0x15663cf` | **INT_ZEXT** | `(unique, 0x1000005d, 4)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x15663d2` | **INT_OR** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x15663d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x15663d6` | **CBRANCH** | `` | `(ram, 0x1566427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x15663d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x15663d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x15663d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000089, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x15663d8` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x15663d8` | **CAST** | `(unique, 0x10000089, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x15663e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x15663e5` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x15663e5` | **INT_MULT** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 18 | `0x15663e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000007d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x15663eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x15663eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 21 | `0x15663eb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x15663eb` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x15663eb` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x15663f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x15663f3` | **CBRANCH** | `` | `(ram, 0x1566427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x15663f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x15663f9` | **CBRANCH** | `` | `(ram, 0x1566427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1566413` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x1566413` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x156641e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156641e` | **COPY** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4)` | Direct copy/assignment of a value |
| 32 | `0x156641e` | **COPY** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1566428` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x4, 4)` | Direct function call |
| 34 | `0x1566428` | **INDIRECT** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1566428` | **INDIRECT** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1566436` | **INT_AND** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x156643c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x156643c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (unique, 0x10...` | Store value to memory address |
| 39 | `0x156643c` | **INDIRECT** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156643c` | **INDIRECT** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156643c` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x156643c` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1566442` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x1566442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (stack, 0xc, 4)` | Store value to memory address |
| 45 | `0x1566442` | **INDIRECT** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1566442` | **INDIRECT** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1566442` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x1566442` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1566449` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 50 | `0x1566449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 51 | `0x1566449` | **INDIRECT** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1566449` | **INDIRECT** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1566449` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x156644f` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x4, 4), (stack, 0x14, 4)` | Direct function call |
| 55 | `0x156644f` | **INDIRECT** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156644f` | **INDIRECT** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x156645b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x156645b` | **COPY** | `(ram, 0x540123, 4)` | `(ram, 0x540123, 4)` | Direct copy/assignment of a value |
| 59 | `0x156645b` | **COPY** | `(ram, 0x1560510, 4)` | `(ram, 0x1560510, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |