# P-code Listing: `FUN_014633bc`

> **Function:** `FUN_014633bc` | **Entry:** `0x14633bc` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| undefined1 | undefined1 | — |
| undefined1[2] | undefined1[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14633c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14633c8` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0xc, 4)` | Direct function call |
| | | | | | |
| 2 | `0x14633d0` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xd8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14633e3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x14633e3` | **INT_RIGHT** | `(unique, 0x10000048, 4)` | `(unique, 0x1000005c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x14633e3` | **CAST** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14633f5` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x14633f5` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000060, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x14633f5` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1463406` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x1463406` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000064, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x1463406` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1463409` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x1463413` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1463424` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x1463424` | **INT_RIGHT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000068, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x1463424` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1463436` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x1463436` | **INT_RIGHT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000006c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x1463436` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1463439` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x1463442` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1463445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1463449` | **CBRANCH** | `` | `(ram, 0x146346d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1463455` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x146345d` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 26 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146345d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1463463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1463467` | **CBRANCH** | `` | `(ram, 0x146346d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1463472` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x1463472` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1463475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x1463475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |