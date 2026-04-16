# P-code Listing: `FID_conflict:__time32`

> **Function:** `FID_conflict:__time32` | **Entry:** `0x824106` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858200` | — | — | No |
| `__aulldiv` | `0x823050` | — | [method.md](../aulldiv_0x823050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| __time32_t * | __time32_t | — |
| typedef __time32_t long | typedef __time32_t long | — |
| /WinDef.h/_FILETIME pack() Structure _FILETIME {    0   DWORD   4   dwLowDate... | /WinDef.h/_FILETIME pack() Structure _FILETIME {    0   DWORD   4   dwLowDateTime   ""    4   DWORD   4   dwHighDateTime   "" } Length: 8 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82410b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x82410f` | **CALL** | `` | `(ram, 0x858200, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x82410f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82410f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x82411d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xd53e7fff, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 5 | `0x82411d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac18000, 4)` | Integer addition |
| | | | | | |
| 6 | `0x824127` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x824127` | **INT_ADD** | `(unique, 0x48500, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe624e21, 4)` | Integer addition |
| 8 | `0x824127` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 9 | `0x82412f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823050, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 10 | `0x82412f` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x989680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x824137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x824139` | **CBRANCH** | `` | `(ram, 0x82413d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82413b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x82413e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |