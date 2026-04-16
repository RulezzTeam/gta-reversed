# P-code Listing: `FUN_005b4c80`

> **Function:** `FUN_005b4c80` | **Entry:** `0x5b4c80` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0071dcd0` | `0x71dcd0` | — | [method.md](../FUN_0071dcd0_0x71dcd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4c84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b4c89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b4c8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b4c93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b4c98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b4c9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b4ca2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5b4ca7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b4cb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b4cb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5b4cc0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b4cc8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5b4cd0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b4cd8` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x100000ac,...` | Direct function call |
| 14 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b4cd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b4cd8` | **COPY** | `(unique, 0x100000ac, 4)` | `(const, 0x868d74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5b4ce1` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5b4cf0` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x5b4cf4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5b4cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5b4cfc` | **COPY** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5b4d00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x5b4d00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5b4d02` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5b4d03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5b4d05` | **CBRANCH** | `` | `(ram, 0x5b4d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5b4d09` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x100000d8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5b4d09` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x100000f8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5b4d09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x5b4d09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| 39 | `0x5b4d09` | **INT_SUB** | `(unique, 0x100000d8, 4)` | `(const, 0xfffffff9, 4), (unique, 0x100000f4, 4)` | Integer subtraction |
| 40 | `0x5b4d09` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 41 | `0x5b4d09` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5b4d0f` | **CBRANCH** | `` | `(ram, 0x5b4d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5b4d11` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x100000dc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5b4d11` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5b4d11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x5b4d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 47 | `0x5b4d11` | **INT_SUB** | `(unique, 0x100000dc, 4)` | `(const, 0xfffffffa, 4), (unique, 0x100000fc, 4)` | Integer subtraction |
| 48 | `0x5b4d11` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 49 | `0x5b4d11` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5b4d16` | **CBRANCH** | `` | `(ram, 0x5b4d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5b4d18` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (unique, 0x100000e0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5b4d18` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000108, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5b4d18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x5b4d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 55 | `0x5b4d18` | **INT_SUB** | `(unique, 0x100000e0, 4)` | `(const, 0xfffffffb, 4), (unique, 0x10000104, 4)` | Integer subtraction |
| 56 | `0x5b4d18` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 57 | `0x5b4d18` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5b4d1d` | **CBRANCH** | `` | `(ram, 0x5b4d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5b4d1f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5b4d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5b4d5b` | **CALL** | `` | `(ram, 0x71dcd0, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 62 | `0x5b4d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b4d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b4d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b4d5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000005e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5b4d63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |