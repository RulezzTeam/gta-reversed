# P-code Listing: `FUN_00e3aee0`

> **Function:** `FUN_00e3aee0` | **Entry:** `0xe3aee0` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3af27` | `0xe3af27` | — | [method.md](../FUN_00e3af27_0xe3af27/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x173407f8` | — | — | No |
| `?` | `0x1734089b` | — | — | No |
| `?` | `0x173408b3` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |
| `?` | `0xe3b0d9` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined2 | undefined2 | — |
| byte * | byte | — |
| undefined * | undefined | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3aee0` | **CBRANCH** | `` | `(ram, 0xe3afe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1 | `0xe3aee0` | **COPY** | `(unique, 0x100009e1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0xe3aee0` | **COPY** | `(unique, 0x10000a01, 4)` | `(unique, 0x10000a19, 4)` | Direct copy/assignment of a value |
| 3 | `0xe3aee0` | **CAST** | `(unique, 0x10000a19, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xe3aee6` | **MULTIEQUAL** | `(unique, 0x100009ed, 4)` | `(unique, 0x100009e1, 4), (unique, 0x100009e5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000a01, 4), (unique, 0x10000a05, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0xe3aee6` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0xe3aee6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0xe3aee6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0xe3aee6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0xe3aee6` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x100009ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xe3aeee` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0xe3af03` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x100009a0, 4)` | Unsigned integer less-than (<) |
| 17 | `0xe3af03` | **PTRSUB** | `(unique, 0x100009a0, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0xe3af0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc3a201cc, 4)` | Direct copy/assignment of a value |
| 19 | `0xe3af0c` | **COPY** | `(unique, 0x100009e5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 20 | `0xe3af0c` | **COPY** | `(unique, 0x10000a05, 4)` | `(unique, 0x10000a35, 4)` | Direct copy/assignment of a value |
| 21 | `0xe3af0c` | **CAST** | `(unique, 0x10000a35, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xe3af0e` | **CBRANCH** | `` | `(ram, 0xe3af0c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0xe3af16` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(register, 0x4, 4), (const, 0x22730126, 4)` | Produce signed overflow (carry) flag from addition |
| | | | | | |
| 24 | `0xe3af1a` | **CALL** | `(unique, 0x10000a21, 4)` | `(ram, 0xe3af27, 8)` | Direct function call |
| 25 | `0xe3af1a` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xe3af1a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xe3af1a` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xe3af1a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xe3af1a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xe3af1a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xe3af1a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xe3af1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a11, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xe3af1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xe3af1a` | **COPY** | `(unique, 0x10000a11, 4)` | `(unique, 0x10000a1d, 4)` | Direct copy/assignment of a value |
| 35 | `0xe3af1a` | **CAST** | `(unique, 0x10000a1d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0xe3af1a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0xe3af22` | **CBRANCH** | `` | `(ram, 0xe3af07, 1), (unique, 0x100009c0, 1)` | Conditional branch based on boolean condition |
| 38 | `0xe3af22` | **BOOL_NEGATE** | `(unique, 0x100009c0, 1)` | `(register, 0x20b, 1)` | Boolean NOT (logical negation) |
| 39 | `0xe3af22` | **COPY** | `(unique, 0x100009dd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0xe3af22` | **COPY** | `(unique, 0x100009e9, 4)` | `(unique, 0x100009dd, 4)` | Direct copy/assignment of a value |
| 41 | `0xe3af22` | **COPY** | `(unique, 0x10000a09, 4)` | `(unique, 0x10000a25, 4)` | Direct copy/assignment of a value |
| 42 | `0xe3af22` | **CAST** | `(unique, 0x10000a25, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xe3af24` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(register, 0x4, 4), (const, 0x6b, 4)` | Integer addition |
| 44 | `0xe3af24` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0xe3af24` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0xd, 1)` | Integer addition |
| 46 | `0xe3af24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 47 | `0xe3af24` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x100009c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0xe3af24` | **INT_RIGHT** | `(unique, 0x100009c1, 4)` | `(unique, 0x10000a2d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 49 | `0xe3af24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| 50 | `0xe3af24` | **CAST** | `(unique, 0x10000a2d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0xe3af31` | **INT_ADD** | `(unique, 0x10000a31, 4)` | `(register, 0x4, 4), (const, 0x22730128, 4)` | Integer addition |
| 52 | `0xe3af31` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0xe3af3b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0xe3af3b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0xe3af44` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0xe3af44` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0xe3af44` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0xe3af44` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0xe3af44` | **INT_OR** | `(unique, 0x100003c0, 2)` | `(unique, 0x1000098b, 2), (unique, 0x1000098d, 2)` | Bitwise OR |
| 60 | `0xe3af44` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0xe3af44` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0xe3af44` | **INT_OR** | `(unique, 0x100003bc, 2)` | `(unique, 0x100003c0, 2), (unique, 0x10000989, 2)` | Bitwise OR |
| 63 | `0xe3af44` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0xe3af44` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0xe3af44` | **INT_OR** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100003bc, 2), (unique, 0x10000987, 2)` | Bitwise OR |
| 66 | `0xe3af44` | **INT_MULT** | `(unique, 0x10000987, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 67 | `0xe3af44` | **INT_MULT** | `(unique, 0x10000989, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 68 | `0xe3af44` | **INT_MULT** | `(unique, 0x1000098b, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 69 | `0xe3af44` | **INT_MULT** | `(unique, 0x1000098d, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 70 | `0xe3af56` | **CALL** | `` | `(ram, 0x173407f8, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 71 | `0xe3af56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a15, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xe3af56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xe3af56` | **COPY** | `(unique, 0x10000a15, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0xe3af5a` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 75 | `0xe3af7c` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0x4b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0xe3af9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0xe3afa9` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0xffff, 2)` | Integer addition |
| 78 | `0xe3afa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0xe3afb0` | **CBRANCH** | `` | `(ram, 0xe3af9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0xe3afc0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 81 | `0xe3afc0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 82 | `0xe3afc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0xe3afc7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0xe3afe7` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0xe3afe7` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0xe3afe7` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0xe3afe7` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0xe3afe7` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0xe3afe7` | **INT_OR** | `(unique, 0x1000066a, 2)` | `(unique, 0x10000993, 2), (unique, 0x10000995, 2)` | Bitwise OR |
| 90 | `0xe3afe7` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0xe3afe7` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0xe3afe7` | **INT_OR** | `(unique, 0x10000666, 2)` | `(unique, 0x1000066a, 2), (unique, 0x10000991, 2)` | Bitwise OR |
| 93 | `0xe3afe7` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0xe3afe7` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0xe3afe7` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000666, 2), (unique, 0x1000098f, 2)` | Bitwise OR |
| 96 | `0xe3afe7` | **INT_MULT** | `(unique, 0x1000098f, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 97 | `0xe3afe7` | **INT_MULT** | `(unique, 0x10000991, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 98 | `0xe3afe7` | **INT_MULT** | `(unique, 0x10000993, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 99 | `0xe3afe7` | **INT_MULT** | `(unique, 0x10000995, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 100 | `0xe3aff9` | **CALL** | `` | `(ram, 0x1734089b, 8)` | Direct function call |
| 101 | `0xe3aff9` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000438, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xe3aff9` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000475, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xe3aff9` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xe3aff9` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xe3aff9` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000046a, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xe3aff9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0xe3affa` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0xe3affa` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0xe3affa` | **INT_NOTEQUAL** | `(unique, 0x10000438, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0xe3affa` | **INT_NOTEQUAL** | `(unique, 0x1000046a, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 111 | `0xe3affa` | **INT_NOTEQUAL** | `(unique, 0x10000475, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0xe3affd` | **PIECE** | `(unique, 0x10000a39, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| 113 | `0xe3affd` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0xe3affe` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 115 | `0xe3afff` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0xe3afff` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0xe3afff` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0xe3afff` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0xe3afff` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0xe3afff` | **INT_OR** | `(unique, 0x1000097e, 2)` | `(unique, 0x1000099b, 2), (unique, 0x1000099d, 2)` | Bitwise OR |
| 121 | `0xe3afff` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 122 | `0xe3afff` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0xe3afff` | **INT_OR** | `(unique, 0x1000097a, 2)` | `(unique, 0x1000097e, 2), (unique, 0x10000999, 2)` | Bitwise OR |
| 124 | `0xe3afff` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0xe3afff` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0xe3afff` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000097a, 2), (unique, 0x10000997, 2)` | Bitwise OR |
| 127 | `0xe3afff` | **INT_MULT** | `(unique, 0x10000997, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 128 | `0xe3afff` | **INT_MULT** | `(unique, 0x10000999, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 129 | `0xe3afff` | **INT_MULT** | `(unique, 0x1000099b, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 130 | `0xe3afff` | **INT_MULT** | `(unique, 0x1000099d, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 131 | `0xe3b011` | **CALL** | `` | `(ram, 0x173408b3, 8)` | Direct function call |
| 132 | `0xe3b011` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xe3b011` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x100006ec, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xe3b011` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0xe3b012` | **INT_NOTEQUAL** | `(unique, 0x100006ec, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0xe3b015` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 137 | `0xe3b017` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 138 | `0xe3b01b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0xe3b01e` | **CBRANCH** | `` | `(ram, 0xe3b025, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0xe3b01e` | **COPY** | `(unique, 0x100009d9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0xe3b020` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0xe3b025` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009d9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0xe3b037` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0x59f, 2)` | Direct copy/assignment of a value |
| 144 | `0xe3b037` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0xe3b04d` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xe3afb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0xe3b051` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0xe3b053` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0xe3b053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0xe3b053` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0xe3b058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0xe3b05b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 152 | `0xe3b05d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0xe3b062` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xffff, 2)` | Integer addition |
| 154 | `0xe3b062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0xe3b067` | **CBRANCH** | `` | `(ram, 0xe3b053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0xe3b06f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x8cd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0xe3b076` | **CBRANCH** | `` | `(ram, 0xe3b089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0xe3b076` | **COPY** | `(unique, 0x100009f1, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0xe3b079` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000102, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 160 | `0xe3b079` | **PIECE** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 2), (stack, 0x2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 161 | `0xe3b07e` | **CBRANCH** | `` | `(ram, 0xe3b07f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0xe3b07e` | **COPY** | `(unique, 0x100009f5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0xe3b080` | **CALLOTHER** | `(unique, 0x10000a3d, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 164 | `0xe3b080` | **CALLIND** | `(unique, 0x10000a41, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 165 | `0xe3b080` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 166 | `0xe3b080` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xe3b080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0xa200, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xe3b080` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xe3b080` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000a3d, 4)` | Type cast without changing bit representation |
| 170 | `0xe3b080` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0xe3b08a` | **MULTIEQUAL** | `(unique, 0x100009fd, 4)` | `(unique, 0x100009f1, 4), (unique, 0x100009f5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0xe3b08a` | **COPY** | `(register, 0x14, 4)` | `(unique, 0x10000a45, 4)` | Direct copy/assignment of a value |
| 173 | `0xe3b08a` | **CAST** | `(unique, 0x10000a45, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0xe3b098` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0xe3b0a0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0xe3b0b5` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 177 | `0xe3b0c0` | **CBRANCH** | `` | `(ram, 0xe3b0be, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 178 | `0xe3b0c0` | **COPY** | `(unique, 0x100009f9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0xe3b0cc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xe3b0d9, 8)` | Direct function call |
| 180 | `0xe3b0cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a0d, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0xe3b0cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0xe3b0cc` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 183 | `0xe3b0cc` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100009c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 184 | `0xe3b0cc` | **INT_RIGHT** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000a4d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 185 | `0xe3b0cc` | **COPY** | `(unique, 0x10000a0d, 4)` | `(unique, 0x10000a49, 4)` | Direct copy/assignment of a value |
| 186 | `0xe3b0cc` | **CAST** | `(unique, 0x10000a49, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 187 | `0xe3b0cc` | **CAST** | `(unique, 0x10000a4d, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0xe3b0d3` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 189 | `0xe3b0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a55, 4), (register, 0x...` | Store value to memory address |
| 190 | `0xe3b0d3` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 191 | `0xe3b0d3` | **CAST** | `(unique, 0x10000a55, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0xe3b0d7` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(register, 0x8, 4), (const, 0xffffff81, 4)` | Integer addition |
| 193 | `0xe3b0d7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0xe3b0d7` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x9, 1)` | Bitwise exclusive OR |
| 195 | `0xe3b0d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 196 | `0xe3b0d7` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100009cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 197 | `0xe3b0d7` | **INT_RIGHT** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000a5d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 198 | `0xe3b0d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| 199 | `0xe3b0d7` | **CAST** | `(unique, 0x10000a5d, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0xe3b0da` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| 201 | `0xe3b0da` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 202 | `0xe3b0da` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100009d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 203 | `0xe3b0da` | **INT_RIGHT** | `(unique, 0x100009d5, 4)` | `(unique, 0x10000a65, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 204 | `0xe3b0da` | **CAST** | `(unique, 0x10000a65, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0xe3b0dc` | **PIECE** | `(unique, 0x10000a69, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 206 | `0xe3b0dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0xe3b0de` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 208 | `0xe3b0de` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 209 | `0xe3b0de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 210 | `0xe3b0ed` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 211 | `0xe3b0ed` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 212 | `0xe3b0f8` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 213 | `0xe3b0f8` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 214 | `0xe3b0ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0xe3b0ff` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |