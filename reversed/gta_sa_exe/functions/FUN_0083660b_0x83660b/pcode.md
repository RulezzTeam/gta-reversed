# P-code Listing: `FUN_0083660b`

> **Function:** `FUN_0083660b` | **Entry:** `0x83660b` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008363d3` | `0x8363d3` | — | [method.md](../FUN_008363d3_0x8363d3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83660b` | **PIECE** | `(unique, 0x10000083, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x836616` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2 | `0x836621` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8e3ba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x836624` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x836624` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x836624` | **CAST** | `(unique, 0x100000d4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x83662a` | **CBRANCH** | `` | `(ram, 0x836689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x83662c` | **CBRANCH** | `` | `(ram, 0x836639, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x83662e` | **INT_2COMP** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 9 | `0x836636` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8e3d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x836639` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x836639` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x836639` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x83663c` | **CBRANCH** | `` | `(ram, 0x836644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x83663c` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x836641` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x836641` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x836641` | **COPY** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x836644` | **INT_NOTEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x836647` | **CBRANCH** | `` | `(ram, 0x836689, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 20 | `0x836647` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x836647` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x836647` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x836647` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x836647` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x836647` | **MULTIEQUAL** | `(unique, 0x100000a8, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x836647` | **MULTIEQUAL** | `(unique, 0x100000aa, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x836647` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000083, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x83664e` | **INT_SRIGHT** | `(unique, 0x17200, 4)` | `(unique, 0x100000d8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x83664e` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x836652` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x836655` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000098, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x836658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x83665a` | **CBRANCH** | `` | `(ram, 0x836682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x83665a` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x83665f` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 36 | `0x83665f` | **PTRADD** | `(unique, 0x100000dc, 4)` | `(register, 0xc, 4), (unique, 0x100000b4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x83665f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x836662` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x836662` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fff, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x836667` | **CBRANCH** | `` | `(ram, 0x836675, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x83666c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 42 | `0x83666c` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x83666c` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x83666c` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x83666c` | **INT_RIGHT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000e4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x83666c` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 47 | `0x83666c` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x83666d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 49 | `0x83666d` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x14800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x83666d` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x83666d` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x83666d` | **INT_RIGHT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000ec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x83666d` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| 54 | `0x83666d` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x83666e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4)` | Load value from memory address |
| 56 | `0x83666e` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x83666f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000005d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x83666f` | **PIECE** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x836672` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x836675` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x836675` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x100000aa, 2), (stack, 0xffffffffffffffec, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x836675` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000a8, 2), (stack, 0xfffffffffffffff2, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x836675` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a4, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x836675` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x100000ac, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x836679` | **CALL** | `` | `(ram, 0x8363d3, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 66 | `0x836679` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x1000009c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x836679` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x836679` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x836679` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xffffffffffffffee, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x836679` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x836679` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x836679` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000093, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x836679` | **INDIRECT** | `(stack, 0xffffffffffffffee, 4)` | `(unique, 0x10000073, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x836689` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x836696` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x836696` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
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
| **RETURN** | Return from current function |