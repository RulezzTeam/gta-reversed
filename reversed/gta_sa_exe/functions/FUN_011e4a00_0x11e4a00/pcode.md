# P-code Listing: `FUN_011e4a00`

> **Function:** `FUN_011e4a00` | **Entry:** `0x11e4a00` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x176ea2b7` | — | — | No |
| `?` | `0x84baa2cf` | — | — | No |
| `?` | `(const, 0x1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined6 | undefined6 | — |
| int | int | — |
| char | char | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| undefined3 | undefined3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11e4a03` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x11e4a03` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x11e4a03` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x11e4a03` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x11e4a03` | **INT_OR** | `(unique, 0x100003a1, 2)` | `(unique, 0x100006ce, 2), (unique, 0x100006d0, 2)` | Bitwise OR |
| 5 | `0x11e4a03` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x11e4a03` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x11e4a03` | **INT_OR** | `(unique, 0x1000039d, 2)` | `(unique, 0x100003a1, 2), (unique, 0x100006cc, 2)` | Bitwise OR |
| 8 | `0x11e4a03` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x11e4a03` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x11e4a03` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000039d, 2), (unique, 0x100006ca, 2)` | Bitwise OR |
| 11 | `0x11e4a03` | **INT_MULT** | `(unique, 0x100006ca, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 12 | `0x11e4a03` | **INT_MULT** | `(unique, 0x100006cc, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 13 | `0x11e4a03` | **INT_MULT** | `(unique, 0x100006ce, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 14 | `0x11e4a03` | **INT_MULT** | `(unique, 0x100006d0, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 15 | `0x11e4a15` | **CALL** | `` | `(ram, 0x176ea2b7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 16 | `0x11e4a19` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 17 | `0x11e4a2d` | **CALL** | `(VARIABLE, 0x0, 6)` | `(ram, 0x84baa2cf, 8), (unique, 0xa300, 4)` | Direct function call |
| 18 | `0x11e4a2d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11e4a2d` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11e4a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11e4a2d` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x100006d2, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x11e4a2d` | **INT_RIGHT** | `(unique, 0x100006d2, 6)` | `(unique, 0x100006e2, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x11e4a2d` | **CAST** | `(unique, 0x100006e2, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x11e4a32` | **CALLOTHER** | `(register, 0x0, 1)` | `(const, 0x1, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x11e4a32` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100006d8, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x11e4a32` | **INT_RIGHT** | `(unique, 0x100006d8, 6)` | `(unique, 0x100006e8, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x11e4a32` | **CAST** | `(unique, 0x100006e8, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x11e4a33` | **INT_ADD** | `(unique, 0x48500, 1)` | `(register, 0x0, 1), (const, 0xc7, 1)` | Integer addition |
| 29 | `0x11e4a33` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x48500, 1), (register, 0x200, 1)` | Integer addition |
| | | | | | |
| 30 | `0x11e4a36` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| 31 | `0x11e4a36` | **PIECE** | `(unique, 0x1000003a, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 32 | `0x11e4a38` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x11e4a38` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x11e4a3a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2444c76a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 35 | `0x11e4a3f` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x1000005e, 1), (const, 0xf5, 1)` | Bitwise OR |
| | | | | | |
| 36 | `0x11e4a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 37 | `0x11e4a41` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 38 | `0x11e4a41` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100006de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x11e4a41` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 40 | `0x11e4a41` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x11e4a41` | **INT_RIGHT** | `(unique, 0x100006de, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x11e4a43` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(register, 0x4, 4), (const, 0xb8082445, 4)` | Integer addition |
| 43 | `0x11e4a43` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x11e4a43` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer addition |
| 45 | `0x11e4a43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 46 | `0x11e4a43` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x11e4a43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x11e4a48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x11e49d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x11e4a49` | **INT_ADD** | `(unique, 0x100006f6, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer addition |
| 50 | `0x11e4a49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x11e4a49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x11e4a49` | **INT_RIGHT** | `(unique, 0x9c600, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x11e4a49` | **INT_LEFT** | `(unique, 0x9c700, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Left bit shift |
| 54 | `0x11e4a49` | **INT_OR** | `(unique, 0x17000, 1)` | `(unique, 0x9c600, 1), (unique, 0x9c700, 1)` | Bitwise OR |
| 55 | `0x11e4a49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 56 | `0x11e4a49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x11e4a4c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x11e4a4d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x6a359041, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x11e4a4f` | **INT_AND** | `(unique, 0x100006fa, 4)` | `(unique, 0x1000004a, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| 60 | `0x11e4a4f` | **PIECE** | `(unique, 0x1000004a, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 61 | `0x11e4a4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x11e4a51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8d042474, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x11e4a51` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x11e4a51` | **INT_CARRY** | `(register, 0x200, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Produce unsigned carry flag from addition |
| 65 | `0x11e4a51` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x11e4a51` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer addition |
| 67 | `0x11e4a51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x11e4a51` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x11e4a57` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(register, 0xc, 4), (const, 0x24740130, 4)` | Integer addition |
| 70 | `0x11e4a57` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x11e4a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000702, 4)` | Load value from memory address |
| 72 | `0x11e4a57` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 73 | `0x11e4a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x11e4a57` | **INT_SUB** | `(unique, 0x49000, 4)` | `(unique, 0x10000706, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 75 | `0x11e4a57` | **INT_LESS** | `(unique, 0x49100, 1)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x11e4a57` | **BOOL_OR** | `(register, 0x200, 1)` | `(register, 0x200, 1), (unique, 0x49100, 1)` | Boolean OR |
| 77 | `0x11e4a57` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x10000056, 1), (register, 0x200, 1)` | Integer subtraction |
| 78 | `0x11e4a57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| 79 | `0x11e4a57` | **CAST** | `(unique, 0x10000702, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| 80 | `0x11e4a57` | **CAST** | `(unique, 0x10000706, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x11e4a58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x11e4a58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11e4a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x11e4a5a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 85 | `0x11e4a5d` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(register, 0xc, 4), (const, 0x4c083f6, 4)` | Integer addition |
| 86 | `0x11e4a5d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x11e4a5d` | **INT_ADD** | `(unique, 0x48500, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer addition |
| 88 | `0x11e4a5d` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0x48500, 1), (register, 0x200, 1)` | Integer addition |
| 89 | `0x11e4a5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 90 | `0x11e4a5d` | **SUBPIECE** | `(unique, 0x10000056, 1)` | `(unique, 0x49000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x11e4a5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x11e4a60` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffffffb, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_LEFT** | Left bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_CARRY** | Produce unsigned carry flag from addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_OR** | Boolean OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |