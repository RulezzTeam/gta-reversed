# P-code Listing: `FUN_007db290`

> **Function:** `FUN_007db290` | **Entry:** `0x7db290` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db290` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7db290` | **COPY** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x7db290` | **COPY** | `(unique, 0x100000d6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7db2a8` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7db2a8` | **INT_RIGHT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000da, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7db2a8` | **CAST** | `(unique, 0x100000da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7db2ac` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7db2ac` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 8 | `0x7db2ac` | **INT_RIGHT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000de, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7db2ac` | **CAST** | `(unique, 0x100000de, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7db2bf` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7db2bf` | **SUBPIECE** | `(stack, 0xb, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7db2bf` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x4, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 13 | `0x7db2bf` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0xb, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 14 | `0x7db2bf` | **INT_RIGHT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7db2bf` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7db2cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7db2d4` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| 18 | `0x7db2d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7db2d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7db2d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x7db2e1` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000d2, 4), (unique, 0x1...` | Direct function call |
| 22 | `0x7db2e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7db2e1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7db2e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7db2e1` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x883114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7db2e7` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100000d2, 4)` | Direct function call |
| 27 | `0x7db2e7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7db2e7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7db2e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7db2f4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000d2, 4), (unique, 0x1...` | Direct function call |
| 31 | `0x7db2f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7db2f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7db2f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7db2f4` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0x883114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x7db2f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x7db301` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100000d2, 4), (unique, 0x7...` | Direct function call |
| 37 | `0x7db301` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7db301` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7db301` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7db306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x7db30e` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000d2, 4), (unique, 0x7...` | Direct function call |
| 42 | `0x7db30e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7db30e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7db30e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x7db313` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000d2, 4), (const, 0x110, 4)` | Integer addition |
| 46 | `0x7db313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7db313` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7db323` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7db323` | **INT_RIGHT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ea, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7db323` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7db329` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 52 | `0x7db32d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x7db33b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x7db33b` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 55 | `0x7db33b` | **INT_RIGHT** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000ee, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x7db33b` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7db33f` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7db33f` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x8, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 59 | `0x7db33f` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| 60 | `0x7db33f` | **INT_RIGHT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000f2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x7db33f` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7db343` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100000d2, 4), (unique, 0x7...` | Direct function call |
| 63 | `0x7db343` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7db343` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7db343` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7db34d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |