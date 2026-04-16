# P-code Listing: `___multtenpow12`

> **Function:** `___multtenpow12` | **Entry:** `0x147132a` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___ld12mul` | `0x14710f8` | — | [method.md](../ld12mul_0x14710f8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x147132a` | **PIECE** | `(unique, 0x10000083, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x147133d` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x425c18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1471340` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x1471340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x1471340` | **CAST** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1471343` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1471346` | **CBRANCH** | `` | `(ram, 0x14713a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1471348` | **CBRANCH** | `` | `(ram, 0x1471355, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x147134a` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 9 | `0x1471352` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x425d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1471355` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x1471355` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1471355` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1471358` | **CBRANCH** | `` | `(ram, 0x1471360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x1471358` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x147135d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x147135d` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1471360` | **INT_NOTEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1471363` | **CBRANCH** | `` | `(ram, 0x14713a5, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 19 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x100000a4, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x100000a6, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1471363` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000083, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x147136a` | **INT_SRIGHT** | `(unique, 0x17200, 4)` | `(unique, 0x100000c8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x147136a` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x147136e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x1471371` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000094, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1471374` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1471376` | **CBRANCH** | `` | `(ram, 0x147139e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x1471376` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x147137b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 34 | `0x147137b` | **PTRADD** | `(unique, 0x100000cc, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x147137b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x147137e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x147137e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x1471383` | **CBRANCH** | `` | `(ram, 0x1471391, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1471388` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 40 | `0x1471388` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x1471388` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x1471388` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x1471388` | **INT_RIGHT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000d4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x1471388` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 45 | `0x1471388` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1471389` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 47 | `0x1471389` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x1471389` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x1471389` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1471389` | **INT_RIGHT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000dc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x1471389` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| 52 | `0x1471389` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x147138a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 54 | `0x147138a` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x147138b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000005d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x147138b` | **PIECE** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x147138e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x1471391` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1471391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x100000a6, 2), (stack, 0xffffffffffffffec, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1471391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000a4, 2), (stack, 0xfffffffffffffff2, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1471391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1471391` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x100000a8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x1471395` | **CALL** | `` | `(ram, 0x14710f8, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 64 | `0x1471395` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1471395` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x1471395` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x1471395` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1471395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1471395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000098, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1471395` | **INDIRECT** | `(stack, 0xffffffffffffffee, 4)` | `(unique, 0x10000073, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14713af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |