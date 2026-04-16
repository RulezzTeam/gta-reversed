# P-code Listing: `FUN_0072c950`

> **Function:** `FUN_0072c950` | **Entry:** `0x72c950` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c958` | **COPY** | `(unique, 0x100001d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72c95c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x72c964` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x72c96c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc81450, 4)` | Signed integer less-than (<) |
| 4 | `0x72c96c` | **CBRANCH** | `` | `(ram, 0x72cab5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x72c973` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(const, 0x0, 4), (const, 0xc81460, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c973` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x72c97a` | **COPY** | `(unique, 0x100001e8, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x72c980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x72c980` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x72c980` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x72c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x72c980` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x72c980` | **MULTIEQUAL** | `(unique, 0x100001d1, 1)` | `(unique, 0x100001d2, 1), (unique, 0x100001cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x72c980` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x72c983` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x72c984` | **CBRANCH** | `` | `(ram, 0x72ca67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x72c98e` | **FLOAT_ADD** | `(unique, 0x10000015, 4)` | `(stack, 0xc, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x72c994` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x72c994` | **FLOAT_SUB** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x72c996` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x72c9a1` | **CBRANCH** | `` | `(ram, 0x72c9a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x72c9a3` | **FLOAT_NEG** | `(unique, 0x10000021, 4)` | `(unique, 0x10000019, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 23 | `0x72c9a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001d, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 24 | `0x72c9a5` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x72c9b0` | **CBRANCH** | `` | `(ram, 0x72ca65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x72c9b6` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x1000001d, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x72c9bc` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000025, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x72c9c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x72c9c6` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x72c9c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x72c9d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x72c9d1` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 33 | `0x72c9d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x72c9dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 35 | `0x72c9dc` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x72c9e0` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000119, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x72c9e6` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000010d, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x72c9ea` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000125, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x72c9f0` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x72c9f4` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x72c9f6` | **FLOAT_SQRT** | `(unique, 0x10000145, 4)` | `(unique, 0x1000013d, 4)` | Floating-point square root |
| | | | | | |
| 42 | `0x72c9fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000145, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x72ca07` | **CBRANCH** | `` | `(ram, 0x72ca65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x72ca0d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (unique, 0x10000145, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 45 | `0x72ca18` | **CBRANCH** | `` | `(ram, 0x72ca22, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x72ca1a` | **COPY** | `(unique, 0x100000e1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x72ca20` | **BRANCH** | `` | `(ram, 0x72ca38, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x72ca26` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0x10000145, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x72ca2c` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d1, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x72ca32` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c9, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x72ca38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x72ca38` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000c1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 53 | `0x72ca38` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x72ca38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x72ca3b` | **COPY** | `(unique, 0x100001d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x72ca3d` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x100000b9, 4), (unique, 0x10000029, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x72ca3f` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000071, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x72ca4b` | **FLOAT_DIV** | `(unique, 0x100000a9, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000145, 4)` | Floating-point division |
| | | | | | |
| 59 | `0x72ca53` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000101, 4), (unique, 0x100000a9, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x72ca55` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x72ca5b` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100000a9, 4), (unique, 0x1000010d, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x72ca5f` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x72ca67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x72ca67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x72ca67` | **MULTIEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001d1, 1), (unique, 0x100001d1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x72ca67` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x72ca6a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x72ca6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x72ca6b` | **CBRANCH** | `` | `(ram, 0x72c980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x72ca74` | **CBRANCH** | `` | `(ram, 0x72cab5, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x72ca76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 72 | `0x72ca76` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x72ca7b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x72ca7e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 75 | `0x72ca85` | **INT2FLOAT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001f0, 4)` | P-code operation |
| 76 | `0x72ca85` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x72ca8d` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x100001b9, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x72ca93` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x72ca9d` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x72ca9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 81 | `0x72ca9f` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x10000191, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x72caa1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001a9, 4)` | Store value to memory address |
| 83 | `0x72caa1` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x72caa7` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(unique, 0x10000189, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x72caab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 86 | `0x72caab` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x72caad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000019d, 4)` | Store value to memory address |
| 88 | `0x72caad` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x72caaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x72cab4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x72cab4` | **COPY** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x72cab5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x72caba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x72caba` | **COPY** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |