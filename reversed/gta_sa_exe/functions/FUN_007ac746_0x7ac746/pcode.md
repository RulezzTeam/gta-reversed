# P-code Listing: `FUN_007ac746`

> **Function:** `FUN_007ac746` | **Entry:** `0x7ac746` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x10000000, 4)` | — | — | No |
| `?` | `(const, 0x10000004, 4)` | — | — | No |
| `?` | `(const, 0x2d, 4)` | — | — | No |
| `?` | `(const, 0x2e, 4)` | — | — | No |
| `?` | `(const, 0x2c, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac75a` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ac763` | **CALLOTHER** | `(unique, 0x1000009f, 4)` | `(const, 0x10000000, 4), (const, 0xc62b219007ac763, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 2 | `0x7ac763` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000a3, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x7ac763` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7ac76f` | **CALLOTHER** | `` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 5 | `0x7ac771` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7ac77a` | **CALLOTHER** | `(unique, 0x100000b7, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 7 | `0x7ac77a` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 8 | `0x7ac77a` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 9 | `0x7ac77a` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 10 | `0x7ac77a` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 11 | `0x7ac77a` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7ac77a` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7ac77a` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7ac77a` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7ac77c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7ac77f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ac782` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7ac785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7ac787` | **CBRANCH** | `` | `(ram, 0x7ac822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7ac796` | **CALLOTHER** | `(unique, 0x100000bb, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x7ac796` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 22 | `0x7ac796` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 23 | `0x7ac796` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ac796` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7ac798` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7ac7a0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x800000, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x7ac7a2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7ac7a4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7ac7a4` | **INT_2COMP** | `(unique, 0x10000048, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 30 | `0x7ac7a6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000048, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7ac7a9` | **INT_OR** | `(unique, 0xa300, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x7ac7b1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x7ac7b3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x7ac7b5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7ac7b5` | **INT_2COMP** | `(unique, 0x10000050, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 36 | `0x7ac7b7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000050, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x7ac7ba` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x7ac7c2` | **CALLOTHER** | `(unique, 0x100000bf, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 39 | `0x7ac7c2` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 40 | `0x7ac7c2` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 41 | `0x7ac7c2` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7ac7c2` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7ac7c9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x80000000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7ac7c9` | **CBRANCH** | `` | `(ram, 0x7ac822, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7ac7cb` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x7ac7d4` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 47 | `0x7ac7d4` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x7ac7d4` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 49 | `0x7ac7d4` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7ac7db` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x7ac7dd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7ac7df` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7ac7df` | **INT_2COMP** | `(unique, 0x1000005c, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 54 | `0x7ac7e1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000005c, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x7ac7e7` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| 56 | `0x7ac7e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7ac7ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x7ac7ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x7ac7f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7ac7f5` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 61 | `0x7ac7f5` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7ac7f6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x7ac7f6` | **CBRANCH** | `` | `(ram, 0x7ac7f8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7ac7f6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x7ac7f6` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x7ac7f6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7ac7f6` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 68 | `0x7ac7f6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x7ac7f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 70 | `0x7ac7f6` | **CBRANCH** | `` | `(ram, 0x7ac7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7ac7f6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7ac7f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7ac7f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7ac7f6` | **SUBPIECE** | `(unique, 0x15500, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x7ac7f6` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 76 | `0x7ac7f6` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ac7f6` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 78 | `0x7ac7f6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7ac7fd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x7ac7ff` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7ac801` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7ac801` | **INT_2COMP** | `(unique, 0x10000071, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 83 | `0x7ac803` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000071, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x7ac809` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x7ac811` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x400000, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x7ac813` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7ac815` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7ac815` | **INT_2COMP** | `(unique, 0x10000079, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 89 | `0x7ac817` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000079, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x7ac81d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x7ac820` | **BRANCH** | `` | `(ram, 0x7ac822, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7ac822` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7ac822` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x7ac829` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 95 | `0x7ac829` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |