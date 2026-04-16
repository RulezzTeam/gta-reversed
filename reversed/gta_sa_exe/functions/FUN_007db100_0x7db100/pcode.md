# P-code Listing: `FUN_007db100`

> **Function:** `FUN_007db100` | **Entry:** `0x7db100` | **Total ops:** 45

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db100` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7db100` | **COPY** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7db114` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7db120` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| 4 | `0x7db120` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7db120` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7db12d` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000009a, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x7db12d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7db12d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7db12d` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x8830f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7db133` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000009a, 4)` | Direct function call |
| 11 | `0x7db133` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7db133` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x7db140` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000009a, 4), (unique, 0x1...` | Direct function call |
| 14 | `0x7db140` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7db140` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7db140` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0x8830f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x7db145` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x110, 4)` | Integer addition |
| 18 | `0x7db145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7db145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7db157` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7db157` | **INT_RIGHT** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000a2, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x7db157` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7db15b` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000092, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7db15b` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 25 | `0x7db15b` | **INT_RIGHT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000a6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7db15b` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7db161` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7db16a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7db16a` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 30 | `0x7db16a` | **INT_RIGHT** | `(unique, 0x10000096, 4)` | `(unique, 0x100000aa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7db16a` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7db16e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x7db16e` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 34 | `0x7db172` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000009a, 4), (unique, 0x7...` | Direct function call |
| 35 | `0x7db172` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7db172` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7db177` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000009a, 4), (const, 0x68, 4)` | Integer addition |
| 38 | `0x7db177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7db177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7db17d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x7db17f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000009a, 4), (const, 0x68, 4)` | Integer addition |
| 42 | `0x7db17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 43 | `0x7db17f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7db184` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |