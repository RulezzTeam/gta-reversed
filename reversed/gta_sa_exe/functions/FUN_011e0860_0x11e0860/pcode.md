# P-code Listing: `FUN_011e0860`

> **Function:** `FUN_011e0860` | **Entry:** `0x11e0860` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `?` | `0x176e61e8` | — | — | No |
| `?` | `0xeda16200` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint3 | uint3 | — |
| uint | uint | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11e0860` | **CBRANCH** | `` | `(ram, 0x11e08fc, 1), (unique, 0x1000046c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x11e0860` | **BOOL_NEGATE** | `(unique, 0x1000046c, 1)` | `(register, 0x202, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x11e08aa` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| | | | | | |
| 3 | `0x11e08e2` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| | | | | | |
| 4 | `0x11e08f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x11e08fc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x11e08fc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x11e0946` | **CALL** | `` | `(ram, 0x176e61e8, 8), (register, 0x104, 1)` | Direct function call |
| 8 | `0x11e0946` | **INDIRECT** | `(register, 0x114, 4)` | `(register, 0x114, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x11e095e` | **CALL** | `` | `(ram, 0xeda16200, 8), (const, 0x12, 1)` | Direct function call |
| 10 | `0x11e095e` | **INDIRECT** | `(register, 0x114, 4)` | `(register, 0x114, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x11e096b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000475, 4), (const, 0x20a...` | Store value to memory address |
| 12 | `0x11e096b` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(register, 0x10, 4), (const, 0x1, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x11e096b` | **PTRADD** | `(unique, 0x9d00, 4)` | `(unique, 0x1000045b, 4), (register, 0x114, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 14 | `0x11e096b` | **CAST** | `(unique, 0x10000475, 4)` | `(unique, 0x9d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x11e0974` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(register, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x11e0974` | **SUBPIECE** | `(stack, 0x0, 1)` | `(unique, 0x1000046d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x11e0974` | **INT_RIGHT** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000479, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x11e0974` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x11e0985` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 1), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x11e0993` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0x1, 2), (const, 0xffff, 2)` | Integer addition |
| 21 | `0x11e0993` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x11e0993` | **SUBPIECE** | `(stack, 0x1, 2)` | `(unique, 0x10000471, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x11e0993` | **SUBPIECE** | `(stack, 0x0, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x11e0993` | **PIECE** | `(stack, 0x0, 3)` | `(unique, 0xa200, 2), (stack, 0x0, 1)` | Concatenate two values into a larger one |
| 25 | `0x11e0993` | **INT_ZEXT** | `(stack, 0x0, 4)` | `(stack, 0x0, 3)` | Zero-extend integer to a larger bit-width |
| 26 | `0x11e0993` | **INT_RIGHT** | `(unique, 0x10000471, 4)` | `(stack, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x11e0998` | **CBRANCH** | `` | `(ram, 0x11e0985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x11e099e` | **INT_ZEXT** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000108, 6)` | Zero-extend integer to a larger bit-width |
| 29 | `0x11e099e` | **PIECE** | `(unique, 0x10000108, 6)` | `(stack, 0x0, 3), (stack, 0xfffffffffffffffd, 3)` | Concatenate two values into a larger one |
| 30 | `0x11e099e` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x11e09b0` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| | | | | | |
| 32 | `0x11e09e8` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| | | | | | |
| 33 | `0x11e09f2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100000f0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x11e09f2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100000f0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x11e09f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 36 | `0x11e09f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 37 | `0x11e09f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xed0010c...` | Store value to memory address |
| | | | | | |
| 38 | `0x11e09fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |