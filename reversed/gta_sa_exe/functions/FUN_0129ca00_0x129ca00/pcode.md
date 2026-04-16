# P-code Listing: `FUN_0129ca00`

> **Function:** `FUN_0129ca00` | **Entry:** `0x129ca00` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x177a22ce` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x129ca05` | **CBRANCH** | `` | `(ram, 0x129ca17, 1), (unique, 0x1000030c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x129ca05` | **BOOL_NEGATE** | `(unique, 0x1000030c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x129ca11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x129ca1a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x129ca1a` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x129ca1a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x129ca1a` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x129ca1a` | **INT_OR** | `(unique, 0x100002f6, 2)` | `(unique, 0x10000303, 2), (unique, 0x10000305, 2)` | Bitwise OR |
| 8 | `0x129ca1a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x129ca1a` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x129ca1a` | **INT_OR** | `(unique, 0x100002f2, 2)` | `(unique, 0x100002f6, 2), (unique, 0x10000301, 2)` | Bitwise OR |
| 11 | `0x129ca1a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x129ca1a` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x129ca1a` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x100002f2, 2), (unique, 0x100002ff, 2)` | Bitwise OR |
| 14 | `0x129ca1a` | **INT_MULT** | `(unique, 0x100002ff, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0x129ca1a` | **INT_MULT** | `(unique, 0x10000301, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0x129ca1a` | **INT_MULT** | `(unique, 0x10000303, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0x129ca1a` | **INT_MULT** | `(unique, 0x10000305, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0x129ca2c` | **CALL** | `` | `(ram, 0x177a22ce, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x129ca30` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0x129ca52` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x37, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x129ca5e` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x129c9e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x129ca63` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x318adc11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x129ca6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 24 | `0x129ca6f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x129ca6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x129ca6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x129ca71` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 28 | `0x129ca75` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x129ca78` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 30 | `0x129ca78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x129ca7d` | **CBRANCH** | `` | `(ram, 0x129ca6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x129ca80` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x129ca8d` | **CBRANCH** | `` | `(ram, 0x129ca95, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 34 | `0x129ca8d` | **INT_SLESS** | `(unique, 0x10000051, 1)` | `(const, 0x596, 4), (unique, 0x1000030d, 4)` | Signed integer less-than (<) |
| 35 | `0x129ca8d` | **CAST** | `(unique, 0x1000030d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x129ca91` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 37 | `0x129ca91` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Bitwise OR |
| 38 | `0x129ca91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 39 | `0x129ca91` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x129ca93` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x129ca93` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 42 | `0x129ca93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 43 | `0x129caad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |