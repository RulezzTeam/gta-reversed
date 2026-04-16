# P-code Listing: `FUN_005910e0`

> **Function:** `FUN_005910e0` | **Entry:** `0x5910e0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5910e7` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xbab37c, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x5910ec` | **CBRANCH** | `` | `(ram, 0x591129, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5910ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xbab37c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x5910f1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x5910f4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5910f4` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xbad3f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5910f9` | **INT_ADD** | `(register, 0x8, 2)` | `(ram, 0xbab37c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 7 | `0x591106` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x591106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (stack, 0x4, 4)` | Store value to memory address |
| 9 | `0x591106` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(register, 0x8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x591106` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xbad400, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x591106` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59110d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59110d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| 14 | `0x59110d` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x59110d` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xbad410, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x591114` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x591114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 18 | `0x591114` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x591114` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xbad411, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x59111c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x59111c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 22 | `0x59111c` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x59111c` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xbad412, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x59111f` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x59111f` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x591124` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x591126` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x591126` | **COPY** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x591129` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x59112b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x59112b` | **COPY** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |