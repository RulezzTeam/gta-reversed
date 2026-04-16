# P-code Listing: `FUN_01156ea0`

> **Function:** `FUN_01156ea0` | **Entry:** `0x1156ea0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `0x1156bd0` | — | [method.md](../FUN_01156bd0_0x1156bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156eb3` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1156eb7` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156ebb` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156ebf` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1156ec3` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1156ec7` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1156ecb` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1156ecf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1156ed3` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1156ed7` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1156ee6` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1156eeb` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1156ef0` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1156ef5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 14 | `0x1156ef5` | **INDIRECT** | `(ram, 0x14cac98, 4)` | `(ram, 0x14cac98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1156ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1156efa` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x1156f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1156f02` | **CBRANCH** | `` | `(ram, 0x1156f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1156f04` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x1156f13` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x1156f17` | **COPY** | `(ram, 0x14cac98, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1156f1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1156f20` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x1156f20` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000047, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x1156f20` | **CAST** | `(unique, 0x10000047, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1156f2c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x1156f2c` | **INT_RIGHT** | `(unique, 0x10000043, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x1156f2c` | **CAST** | `(unique, 0x1000004b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1156f30` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x1156f30` | **INDIRECT** | `(ram, 0x14cac98, 4)` | `(ram, 0x14cac98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1156f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(register, 0x0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1156f30` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1156f30` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1156f30` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1156f38` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x1156f3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1156f3b` | **MULTIEQUAL** | `(ram, 0x14cac98, 4)` | `(ram, 0x14cac98, 4), (ram, 0x14cac98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x1156f42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x1156f42` | **COPY** | `(ram, 0x14cac98, 4)` | `(ram, 0x14cac98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |