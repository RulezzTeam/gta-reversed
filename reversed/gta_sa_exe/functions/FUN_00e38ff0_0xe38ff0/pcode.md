# P-code Listing: `FUN_00e38ff0`

> **Function:** `FUN_00e38ff0` | **Entry:** `0xe38ff0` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1733e8a7` | — | — | No |
| `?` | `0x1733e94b` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe38ff3` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xe38ff3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xe38ff3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xe38ff3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xe38ff3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xe38ff3` | **INT_OR** | `(unique, 0x1000044f, 2)` | `(unique, 0x10000c16, 2), (unique, 0x10000c18, 2)` | Bitwise OR |
| 6 | `0xe38ff3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xe38ff3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xe38ff3` | **INT_OR** | `(unique, 0x1000044b, 2)` | `(unique, 0x1000044f, 2), (unique, 0x10000c14, 2)` | Bitwise OR |
| 9 | `0xe38ff3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xe38ff3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xe38ff3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000044b, 2), (unique, 0x10000c12, 2)` | Bitwise OR |
| 12 | `0xe38ff3` | **INT_MULT** | `(unique, 0x10000c12, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xe38ff3` | **INT_MULT** | `(unique, 0x10000c14, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xe38ff3` | **INT_MULT** | `(unique, 0x10000c16, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xe38ff3` | **INT_MULT** | `(unique, 0x10000c18, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xe39005` | **CALL** | `` | `(ram, 0x1733e8a7, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0xe39005` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100001e5, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xe39005` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001fa, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xe39005` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001ef, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xe39005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xe39005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xe39006` | **INT_NOTEQUAL** | `(unique, 0x100001e5, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0xe39006` | **INT_NOTEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0xe39006` | **INT_NOTEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0xe39009` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0xe3900b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0xe3900b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0xe3900b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0xe3901e` | **INT_NOTEQUAL** | `(unique, 0x100004fb, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0xe3901e` | **INT_NOTEQUAL** | `(unique, 0x10000505, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0xe3901e` | **INT_NOTEQUAL** | `(unique, 0x10000510, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xe3902c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x4bf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0xe39038` | **COPY** | `(register, 0x14, 4)` | `(const, 0xe38fc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0xe3903d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7fe79be0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0xe39047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 36 | `0xe39047` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0xe39047` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0xe39047` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0xe3904a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 40 | `0xe3904e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0xe39052` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 42 | `0xe39052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0xe39059` | **CBRANCH** | `` | `(ram, 0xe39047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0xe3905b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0xe3905d` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0xe39080` | **CBRANCH** | `` | `(ram, 0xe39094, 1), (unique, 0x100004fb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0xe3908c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0xe39096` | **SUBPIECE** | `(unique, 0x100000e3, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0xe39097` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x10000505, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0xe39097` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x10000510, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0xe39097` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000c1b, 2), (unique, 0x10000c1d, 2)` | Bitwise OR |
| 52 | `0xe39097` | **INT_MULT** | `(unique, 0x10000c1b, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 53 | `0xe39097` | **INT_MULT** | `(unique, 0x10000c1d, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 54 | `0xe390a9` | **CALL** | `` | `(ram, 0x1733e94b, 8), (unique, 0x10000b9f, 4), (stack, 0x...` | Direct function call |
| 55 | `0xe390a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xe390ad` | **PIECE** | `(unique, 0x10000b9f, 4)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0x100000e3, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0xe390cf` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x6f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0xe390e0` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x7b47e611, 4)` | Direct copy/assignment of a value |
| 59 | `0xe390e0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 60 | `0xe390e0` | **COPY** | `(register, 0xc, 4)` | `(const, 0xe39064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0xe390e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 62 | `0xe390e9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0xe390e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0xe390e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0xe390ed` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 66 | `0xe390f1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0xe390f5` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 68 | `0xe390f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0xe390fa` | **CBRANCH** | `` | `(ram, 0xe390e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0xe390fc` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0xe39101` | **INT_XOR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52f50, 4)` | Bitwise exclusive OR |
| | | | | | |
| 72 | `0xe39111` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000c2b, 4), (const, 0x52090, 4)` | Signed integer less-than (<) |
| 73 | `0xe39111` | **CBRANCH** | `` | `(ram, 0xe3911b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0xe39111` | **CAST** | `(unique, 0x10000c2b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0xe39116` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 76 | `0xe39133` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |