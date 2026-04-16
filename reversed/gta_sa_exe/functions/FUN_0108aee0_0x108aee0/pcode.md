# P-code Listing: `FUN_0108aee0`

> **Function:** `FUN_0108aee0` | **Entry:** `0x108aee0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108bf80` | `0x108bf80` | — | [method.md](../FUN_0108bf80_0x108bf80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108aeef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108af37` | **LOAD** | `(unique, 0x10000037, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x108af46` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x108af97` | **LOAD** | `(unique, 0x10000045, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x108afa6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x108afba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x108afbe` | **CALL** | `` | `(ram, 0x108bf80, 8), (unique, 0x6600, 4), (stack, 0xc, 4)...` | Direct function call |
| 7 | `0x108afbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000037, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x108afbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000045, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x108afbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x108afbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000006d, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x108afbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x108afbe` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x108afd8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4), (uniqu...` | Store value to memory address |
| 14 | `0x108afd8` | **SUBPIECE** | `(unique, 0x1000001d, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x108afdd` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x108aff2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 17 | `0x108aff2` | **SUBPIECE** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x108aff2` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000071, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x108aff2` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x108aff7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x108b00c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 22 | `0x108b00c` | **SUBPIECE** | `(unique, 0x10000021, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x108b00c` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000075, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x108b00c` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x108b011` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x108b026` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 27 | `0x108b026` | **SUBPIECE** | `(unique, 0x10000023, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x108b026` | **INT_RIGHT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000079, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x108b026` | **CAST** | `(unique, 0x10000079, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x108b02b` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x108b042` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 32 | `0x108b042` | **SUBPIECE** | `(unique, 0x10000025, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x108b047` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x108b05b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000002...` | Store value to memory address |
| 35 | `0x108b05b` | **SUBPIECE** | `(unique, 0x10000027, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x108b05b` | **INT_RIGHT** | `(unique, 0x10000061, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x108b05b` | **CAST** | `(unique, 0x1000007d, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x108b060` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x108b074` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000002...` | Store value to memory address |
| 40 | `0x108b074` | **SUBPIECE** | `(unique, 0x10000029, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x108b074` | **INT_RIGHT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000081, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x108b074` | **CAST** | `(unique, 0x10000081, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x108b079` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x108b08d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000002...` | Store value to memory address |
| 45 | `0x108b08d` | **SUBPIECE** | `(unique, 0x1000002b, 1)` | `(unique, 0x10000069, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x108b08d` | **INT_RIGHT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000085, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x108b08d` | **CAST** | `(unique, 0x10000085, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x108b0ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |