# P-code Listing: `FUN_01017ce0`

> **Function:** `FUN_01017ce0` | **Entry:** `0x1017ce0` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1751d597` | — | — | No |
| `?` | `0x1751d638` | — | — | No |
| `?` | `0x1751d650` | — | — | No |
| `?` | `(register, 0x1c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| undefined * | undefined | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1017ce3` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x1017ce3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x1017ce3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x1017ce3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x1017ce3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x1017ce3` | **INT_OR** | `(unique, 0x10000474, 2)` | `(unique, 0x10000f40, 2), (unique, 0x10000f42, 2)` | Bitwise OR |
| 6 | `0x1017ce3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x1017ce3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x1017ce3` | **INT_OR** | `(unique, 0x10000470, 2)` | `(unique, 0x10000474, 2), (unique, 0x10000f3e, 2)` | Bitwise OR |
| 9 | `0x1017ce3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x1017ce3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x1017ce3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000470, 2), (unique, 0x10000f3c, 2)` | Bitwise OR |
| 12 | `0x1017ce3` | **INT_MULT** | `(unique, 0x10000f3c, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0x1017ce3` | **INT_MULT** | `(unique, 0x10000f3e, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0x1017ce3` | **INT_MULT** | `(unique, 0x10000f40, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0x1017ce3` | **INT_MULT** | `(unique, 0x10000f42, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0x1017cf5` | **CALL** | `` | `(ram, 0x1751d597, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0x1017cf5` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1017cf5` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x10000200, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1017cf5` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x1000021f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1017cf5` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000214, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1017cf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1017cf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1017cf6` | **INT_NOTEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x1017cf6` | **INT_NOTEQUAL** | `(unique, 0x10000214, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x1017cf6` | **INT_NOTEQUAL** | `(unique, 0x1000021f, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1017cf9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 27 | `0x1017cfb` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x1017cfb` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x1017cfb` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x1017d0e` | **INT_NOTEQUAL** | `(unique, 0x10000516, 1)` | `(unique, 0x46600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x1017d0e` | **INT_NOTEQUAL** | `(unique, 0x1000052a, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x1017d0e` | **INT_NOTEQUAL** | `(unique, 0x10000535, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1017d1c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x18b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1017d28` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x1017cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1017d2d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7875ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1017d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x1017d36` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1017d36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1017d36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1017d38` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 41 | `0x1017d3c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1017d40` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 43 | `0x1017d40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x1017d45` | **CBRANCH** | `` | `(ram, 0x1017d36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1017d47` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x1017d6d` | **CBRANCH** | `` | `(ram, 0x1017d81, 1), (unique, 0x10000516, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1017d79` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 48 | `0x1017d79` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffffc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x1017d83` | **SUBPIECE** | `(unique, 0x10000109, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x1017d84` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x1000052a, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x1017d84` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x10000535, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x1017d84` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000f45, 2), (unique, 0x10000f47, 2)` | Bitwise OR |
| 53 | `0x1017d84` | **INT_MULT** | `(unique, 0x10000f45, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 54 | `0x1017d84` | **INT_MULT** | `(unique, 0x10000f47, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 55 | `0x1017d96` | **CALL** | `` | `(ram, 0x1751d638, 8), (unique, 0x10000bc4, 4), (stack, 0x...` | Direct function call |
| 56 | `0x1017d96` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000a1f, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1017d96` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1017d96` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1017d96` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000a14, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1017d96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000bc4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1017d96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1017d97` | **INT_NOTEQUAL** | `(unique, 0x10000a14, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 63 | `0x1017d97` | **INT_NOTEQUAL** | `(unique, 0x10000a1f, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1017d98` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x1017d98` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1017d9a` | **PIECE** | `(unique, 0x10000bc4, 4)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0x10000109, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 67 | `0x1017d9b` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x1017d9c` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x1017d9c` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x1017d9c` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x1017d9c` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x1017d9c` | **INT_OR** | `(unique, 0x10000ed4, 2)` | `(unique, 0x10000f4d, 2), (unique, 0x10000f4f, 2)` | Bitwise OR |
| 73 | `0x1017d9c` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x1017d9c` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x1017d9c` | **INT_OR** | `(unique, 0x10000ed0, 2)` | `(unique, 0x10000ed4, 2), (unique, 0x10000f4b, 2)` | Bitwise OR |
| 76 | `0x1017d9c` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x1017d9c` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x1017d9c` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000ed0, 2), (unique, 0x10000f49, 2)` | Bitwise OR |
| 79 | `0x1017d9c` | **INT_MULT** | `(unique, 0x10000f49, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 80 | `0x1017d9c` | **INT_MULT** | `(unique, 0x10000f4b, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 81 | `0x1017d9c` | **INT_MULT** | `(unique, 0x10000f4d, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 82 | `0x1017d9c` | **INT_MULT** | `(unique, 0x10000f4f, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 83 | `0x1017dae` | **CALL** | `` | `(ram, 0x1751d650, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 84 | `0x1017dae` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1017dae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1017db2` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 87 | `0x1017dd4` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x50, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1017deb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1017d50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1017df0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1017df3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1017df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1017df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1017df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x1017df9` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 95 | `0x1017dfb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x1017e00` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 97 | `0x1017e00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x1017e05` | **CBRANCH** | `` | `(ram, 0x1017df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1017e0d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0xb86, 4)` | Unsigned integer less-than (<) |
| 100 | `0x1017e0d` | **CBRANCH** | `` | `(ram, 0x1017e15, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1017e13` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x1017e13` | **RETURN** | `` | `(const, 0x1, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| | | | | | |
| 103 | `0x1017e2a` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 104 | `0x1017e2a` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |