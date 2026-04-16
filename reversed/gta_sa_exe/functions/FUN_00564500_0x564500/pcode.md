# P-code Listing: `FUN_00564500`

> **Function:** `FUN_00564500` | **Entry:** `0x564500` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005632b0` | `0x5632b0` | — | [method.md](../FUN_005632b0_0x5632b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined2 | undefined2 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564501` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x564501` | **INT_RIGHT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000105, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x564501` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x564505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x56451b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x564523` | **CBRANCH** | `` | `(ram, 0x564540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x564530` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x564538` | **CALL** | `` | `(ram, 0x5632b0, 8), (stack, 0x4, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 8 | `0x564538` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x564538` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x56453d` | **COPY** | `(unique, 0x10000103, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x564540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x564540` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x10000103, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x564544` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x564546` | **CBRANCH** | `` | `(ram, 0x564563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x564553` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x56455b` | **CALL** | `` | `(ram, 0x5632b0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 17 | `0x56455b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56455b` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x564560` | **COPY** | `(unique, 0x10000101, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x564563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x564563` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x10000101, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x564567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x564569` | **CBRANCH** | `` | `(ram, 0x564589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x564576` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x56457c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 26 | `0x564581` | **CALL** | `` | `(ram, 0x5632b0, 8), (register, 0x8, 4), (stack, 0xc, 4), ...` | Direct function call |
| 27 | `0x564581` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x564581` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x564586` | **COPY** | `(unique, 0x100000ff, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x564589` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x564589` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x100000ff, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x56458d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x56458f` | **CBRANCH** | `` | `(ram, 0x5645af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56459c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5645a2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5645a7` | **CALL** | `` | `(ram, 0x5632b0, 8), (register, 0x8, 4), (stack, 0xc, 4), ...` | Direct function call |
| 37 | `0x5645a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5645a7` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5645ac` | **COPY** | `(unique, 0x100000fd, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5645af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5645af` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x100000fd, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5645b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5645b5` | **CBRANCH** | `` | `(ram, 0x5645d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5645c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x5645c8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5645cd` | **CALL** | `` | `(ram, 0x5632b0, 8), (register, 0x8, 4), (stack, 0xc, 4), ...` | Direct function call |
| 47 | `0x5645cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5645cd` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5645d2` | **COPY** | `(unique, 0x100000fb, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5645d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5645d5` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x100000fb, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5645da` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 53 | `0x5645da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 54 | `0x5645da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 55 | `0x5645da` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x5645da` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 57 | `0x5645da` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x5645da` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 59 | `0x5645da` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 60 | `0x5645da` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x5645da` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 62 | `0x5645da` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 63 | `0x5645e3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 64 | `0x5645e8` | **CBRANCH** | `` | `(ram, 0x5645ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5645e8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x5645e8` | **INT_RIGHT** | `(unique, 0x100000f7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 67 | `0x5645ea` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x5645ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x5645ee` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4), (const, 0x8, 4)` | Left bit shift |
| 70 | `0x5645ee` | **INT_ZEXT** | `(unique, 0x100000d5, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x5645f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |