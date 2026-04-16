# P-code Listing: `FUN_014a980c`

> **Function:** `FUN_014a980c` | **Entry:** `0x14a980c` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9812` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a9819` | **BRANCH** | `` | `(ram, 0x14a9824, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x14a981e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x14a9821` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a9824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14a9828` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 6 | `0x14a9828` | **CBRANCH** | `` | `(ram, 0x14a9864, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14a982a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14a9831` | **BRANCH** | `` | `(ram, 0x14a983c, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14a9836` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x14a983c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x14a9840` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000066, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 12 | `0x14a9840` | **CBRANCH** | `` | `(ram, 0x14a9862, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 13 | `0x14a9840` | **CAST** | `(unique, 0x10000066, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14a9845` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41a340, 4)` | Integer addition |
| 15 | `0x14a9845` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x14a9845` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x14a9845` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14a984c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x14a984f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x14a9852` | **CBRANCH** | `` | `(ram, 0x14a9860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14a9857` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x14a985a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 23 | `0x14a985a` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x14a985a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000003e, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x14a985e` | **BRANCH** | `` | `(ram, 0x14a9862, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x14a9864` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14a986b` | **BRANCH** | `` | `(ram, 0x14a9876, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x14a9870` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x14a9873` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14a9876` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x14a987a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 32 | `0x14a987a` | **CBRANCH** | `` | `(ram, 0x14a993f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14a9880` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14a9887` | **BRANCH** | `` | `(ram, 0x14a9892, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x14a988c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x14a988f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14a9892` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x14a9896` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000056, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 39 | `0x14a9896` | **CBRANCH** | `` | `(ram, 0x14a993a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 40 | `0x14a9896` | **CAST** | `(unique, 0x10000056, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14a989c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14a98a6` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x14a98ac` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x14a98af` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x14a98b1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x14a98b1` | **INT_2COMP** | `(unique, 0x10000020, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 47 | `0x14a98b3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x14a98b6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x14a98bb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000005a, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x14a98bb` | **CAST** | `(unique, 0x1000005a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14a98bd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x14a98c0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x14a98c5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14a98cc` | **BRANCH** | `` | `(ram, 0x14a98d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x14a98ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x14a98d1` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x14a98d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14a98d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14a98db` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 60 | `0x14a98db` | **CBRANCH** | `` | `(ram, 0x14a9922, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14a98e0` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x14a98e6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x41a140, 4)` | Integer addition |
| 63 | `0x14a98e6` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 64 | `0x14a98e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x14a98e6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x14a98e6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14a98f6` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 68 | `0x14a98f6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 69 | `0x14a98f6` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 70 | `0x14a98f8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| 71 | `0x14a98f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x14a98fa` | **CBRANCH** | `` | `(ram, 0x14a9920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14a9902` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x14a9902` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 75 | `0x14a9905` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x14a9905` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x14a9905` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000004e, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x14a990f` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x1f, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 79 | `0x14a9918` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 80 | `0x14a9918` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 81 | `0x14a991a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | Bitwise OR |
| | | | | | |
| 82 | `0x14a9925` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x14a992e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x41a390, 4)` | Integer addition |
| 84 | `0x14a992e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x14a992e` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 86 | `0x14a992e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 87 | `0x14a992e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x14a9942` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |