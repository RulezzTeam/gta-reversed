# P-code Listing: `___multtenpow12`

> **Function:** `___multtenpow12` | **Entry:** `0x1166987` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___ld12mul` | `0x1166755` | — | [method.md](../ld12mul_0x1166755/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166987` | **PIECE** | `(unique, 0x10000083, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 1 | `0x1166987` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x116699a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x14cb680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x116699d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x116699d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x116699d` | **CAST** | `(unique, 0x100000cc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11669a3` | **CBRANCH** | `` | `(ram, 0x1166a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11669a5` | **CBRANCH** | `` | `(ram, 0x11669b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11669a7` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 9 | `0x11669af` | **COPY** | `(register, 0xc, 4)` | `(const, 0x14cb7e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11669b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x11669b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x11669b2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x11669b5` | **CBRANCH** | `` | `(ram, 0x11669bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x11669b5` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11669ba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x11669ba` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11669ba` | **COPY** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x11669bd` | **INT_NOTEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x11669c0` | **CBRANCH** | `` | `(ram, 0x1166a02, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 20 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x100000a8, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x100000aa, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x11669c0` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000083, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x11669c7` | **INT_SRIGHT** | `(unique, 0x17200, 4)` | `(unique, 0x100000d0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x11669c7` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x11669cb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x11669ce` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000094, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 32 | `0x11669d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x11669d3` | **CBRANCH** | `` | `(ram, 0x11669fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x11669d3` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x11669d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 36 | `0x11669d8` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x11669d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x11669db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x11669db` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x11669e0` | **CBRANCH** | `` | `(ram, 0x11669ee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x11669e5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 42 | `0x11669e5` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x11669e5` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x11669e5` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x11669e5` | **INT_RIGHT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000dc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x11669e5` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 47 | `0x11669e5` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x11669e6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 49 | `0x11669e6` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x11669e6` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x11669e6` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x11669e6` | **INT_RIGHT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000e4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x11669e6` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| 54 | `0x11669e6` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x11669e7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 56 | `0x11669e7` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x11669e8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000005d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x11669e8` | **PIECE** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x11669eb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x11669ee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x11669ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x100000aa, 2), (stack, 0xffffffffffffffec, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x11669ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000a8, 2), (stack, 0xfffffffffffffff2, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x11669ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a4, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x11669ee` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x100000ac, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x11669f2` | **CALL** | `` | `(ram, 0x1166755, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 66 | `0x11669f2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x1000009c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11669f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11669f2` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x11669f2` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x11669f2` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11669f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11669f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000098, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11669f2` | **INDIRECT** | `(stack, 0xffffffffffffffee, 4)` | `(unique, 0x10000073, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x1166a02` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x1166a0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x1166a0c` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |