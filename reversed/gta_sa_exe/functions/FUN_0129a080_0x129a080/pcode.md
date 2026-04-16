# P-code Listing: `FUN_0129a080`

> **Function:** `FUN_0129a080` | **Entry:** `0x129a080` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1779f94f` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x129a085` | **CBRANCH** | `` | `(ram, 0x129a098, 1), (unique, 0x10000319, 1)` | Conditional branch based on boolean condition |
| 1 | `0x129a085` | **BOOL_NEGATE** | `(unique, 0x10000319, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x129a091` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x129a09b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x129a09b` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x129a09b` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x129a09b` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x129a09b` | **INT_OR** | `(unique, 0x10000303, 2)` | `(unique, 0x10000310, 2), (unique, 0x10000312, 2)` | Bitwise OR |
| 8 | `0x129a09b` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x129a09b` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x129a09b` | **INT_OR** | `(unique, 0x100002ff, 2)` | `(unique, 0x10000303, 2), (unique, 0x1000030e, 2)` | Bitwise OR |
| 11 | `0x129a09b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x129a09b` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x129a09b` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x100002ff, 2), (unique, 0x1000030c, 2)` | Bitwise OR |
| 14 | `0x129a09b` | **INT_MULT** | `(unique, 0x1000030c, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0x129a09b` | **INT_MULT** | `(unique, 0x1000030e, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0x129a09b` | **INT_MULT** | `(unique, 0x10000310, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0x129a09b` | **INT_MULT** | `(unique, 0x10000312, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0x129a0ad` | **CALL** | `` | `(ram, 0x1779f94f, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x129a0b1` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0x129a0d3` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x73, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x129a0df` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x129a068, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x129a0e4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x1ef5bdb1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x129a0ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x129a0ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x129a0ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x129a0f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x129a0f3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 28 | `0x129a0f7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x129a0fc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 30 | `0x129a0fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x129a102` | **CBRANCH** | `` | `(ram, 0x129a0ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x129a105` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x129a114` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x153, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 34 | `0x129a114` | **CBRANCH** | `` | `(ram, 0x129a11a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x129a116` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x129a116` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer subtraction |
| 37 | `0x129a116` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 38 | `0x129a116` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x129a118` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x129a118` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 41 | `0x129a118` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x129a131` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |