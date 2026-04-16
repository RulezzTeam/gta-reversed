# P-code Listing: `FUN_005d38c0`

> **Function:** `FUN_005d38c0` | **Entry:** `0x5d38c0` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d38c3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d38c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d38ce` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc27aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d38d3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d38d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d38d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5d38d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5d38d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d38d8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5d38db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5d38dd` | **CBRANCH** | `` | `(ram, 0x5d38e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d38df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x5d38df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5d38e2` | **CBRANCH** | `` | `(ram, 0x5d38e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5d38e4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5d38e5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5d38e5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5d38e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x5d38e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5d38e9` | **CBRANCH** | `` | `(ram, 0x5d38d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5d38eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x5d38f6` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 22 | `0x5d38f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d38f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d3902` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000008c, 4), (const, 0x1, 4)` | Direct function call |
| 25 | `0x5d3902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d3902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d3902` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xc279d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5d390e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000088, 4), (const, 0x1, 4)` | Direct function call |
| 29 | `0x5d390e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d390e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d390e` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc279d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5d3918` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5d391c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5d3920` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d3920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5d3923` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x5d3926` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d3926` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x5d3926` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xc27aec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5d392c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5d392e` | **CBRANCH** | `` | `(ram, 0x5d3963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5d3930` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d3930` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5d3930` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xc27aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x5d3936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5d3938` | **CBRANCH** | `` | `(ram, 0x5d3963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5d3941` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x10, 4), (const, 0x2, 4)` | Direct function call |
| 49 | `0x5d3941` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d3941` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5d3946` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x5d394b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x5d394e` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000098, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5d394e` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xc27ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5d3957` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 56 | `0x5d3957` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d3957` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5d3963` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x5d3963` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d3963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5d3964` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| 62 | `0x5d3964` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x5d396d` | **CBRANCH** | `` | `(ram, 0x5d3920, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5d3976` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000094, 4), (const, 0x4, 4)` | Direct function call |
| 65 | `0x5d3976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d3976` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d3976` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xc27ac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5d3980` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5d3984` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 70 | `0x5d3984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5d3984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x5d398a` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xc279d8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d398a` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x5d398a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4), (unique, 0x100000ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5d3992` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x0, 4), (const, 0x10, 4)` | Direct function call |
| 76 | `0x5d3992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d3992` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5d399e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x5d399f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0xf, 2)` | Unsigned integer less-than (<) |
| 80 | `0x5d399f` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 81 | `0x5d39a7` | **CBRANCH** | `` | `(ram, 0x5d3984, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5d39a9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x5d39a9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 84 | `0x5d39a9` | **INT_RIGHT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x5d39ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |