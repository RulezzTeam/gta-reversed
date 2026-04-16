# P-code Listing: `FUN_00e3b520`

> **Function:** `FUN_00e3b520` | **Entry:** `0xe3b520` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17340dd7` | — | — | No |
| `?` | `0x17340e74` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| short | short | — |
| int * | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3b523` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xe3b523` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xe3b523` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xe3b523` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0xe3b523` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xe3b523` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xe3b523` | **INT_OR** | `(unique, 0x10000446, 2)` | `(unique, 0x10000bf9, 2), (unique, 0x10000bfb, 2)` | Bitwise OR |
| 7 | `0xe3b523` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xe3b523` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0xe3b523` | **INT_OR** | `(unique, 0x10000442, 2)` | `(unique, 0x10000446, 2), (unique, 0x10000bf7, 2)` | Bitwise OR |
| 10 | `0xe3b523` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xe3b523` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xe3b523` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000442, 2), (unique, 0x10000bf5, 2)` | Bitwise OR |
| 13 | `0xe3b523` | **INT_MULT** | `(unique, 0x10000bf5, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0xe3b523` | **INT_MULT** | `(unique, 0x10000bf7, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0xe3b523` | **INT_MULT** | `(unique, 0x10000bf9, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0xe3b523` | **INT_MULT** | `(unique, 0x10000bfb, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0xe3b535` | **CALL** | `` | `(ram, 0x17340dd7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 18 | `0xe3b535` | **INDIRECT** | `(register, 0x207, 1)` | `(unique, 0x100001b4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xe3b535` | **INDIRECT** | `(register, 0x20b, 1)` | `(unique, 0x10000196, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xe3b535` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001f1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xe3b535` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001e6, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xe3b535` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xe3b535` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0xe3b536` | **INT_NOTEQUAL** | `(unique, 0x10000196, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0xe3b536` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0xe3b536` | **INT_NOTEQUAL** | `(unique, 0x100001e6, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 27 | `0xe3b536` | **INT_NOTEQUAL** | `(unique, 0x100001f1, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0xe3b539` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0xe3b53b` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0xe3b53b` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0xe3b53b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0xe3b53b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0xe3b54e` | **INT_NOTEQUAL** | `(unique, 0x100004a2, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0xe3b54e` | **INT_NOTEQUAL** | `(unique, 0x100004ca, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0xe3b54e` | **INT_NOTEQUAL** | `(unique, 0x100004fc, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0xe3b54e` | **INT_NOTEQUAL** | `(unique, 0x10000507, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0xe3b54f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0xe3b55c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0xb5a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0xe3b568` | **COPY** | `(register, 0x18, 4)` | `(const, 0xe3b4f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0xe3b56d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x24470e33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0xe3b576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0xe3b576` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0xe3b576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0xe3b576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0xe3b578` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 46 | `0xe3b57c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0xe3b57f` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 48 | `0xe3b57f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0xe3b584` | **CBRANCH** | `` | `(ram, 0xe3b576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0xe3b586` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0xe3b5aa` | **CBRANCH** | `` | `(ram, 0xe3b5bd, 1), (unique, 0x10000955, 1)` | Conditional branch based on boolean condition |
| 52 | `0xe3b5aa` | **INT_NOTEQUAL** | `(unique, 0x10000955, 1)` | `(unique, 0x100004a2, 1), (unique, 0x100004ca, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0xe3b5b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0xe3b5bf` | **SUBPIECE** | `(unique, 0x100000da, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0xe3b5c0` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x100004fc, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0xe3b5c0` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x10000507, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0xe3b5c0` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000bfe, 2), (unique, 0x10000c00, 2)` | Bitwise OR |
| 58 | `0xe3b5c0` | **INT_MULT** | `(unique, 0x10000bfe, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 59 | `0xe3b5c0` | **INT_MULT** | `(unique, 0x10000c00, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 60 | `0xe3b5d2` | **CALL** | `` | `(ram, 0x17340e74, 8), (unique, 0x10000b98, 4), (stack, 0x...` | Direct function call |
| 61 | `0xe3b5d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0xe3b5d6` | **PIECE** | `(unique, 0x10000b98, 4)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0x100000da, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0xe3b5ec` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0xe3b5f8` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x72, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0xe3b604` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xe3b58c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0xe3b609` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7fd9f15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0xe3b614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 68 | `0xe3b614` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0xe3b614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0xe3b614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0xe3b617` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 72 | `0xe3b61b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0xe3b61e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 74 | `0xe3b61e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0xe3b623` | **CBRANCH** | `` | `(ram, 0xe3b614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0xe3b625` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0xe3b62b` | **INT_XOR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96405, 4)` | Bitwise exclusive OR |
| | | | | | |
| 78 | `0xe3b63b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (const, 0x96897, 4)` | Unsigned integer less-than (<) |
| 79 | `0xe3b63b` | **CBRANCH** | `` | `(ram, 0xe3b645, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0xe3b641` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 81 | `0xe3b65a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |