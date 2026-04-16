# P-code Listing: `FUN_0082244b`

> **Function:** `FUN_0082244b` | **Entry:** `0x82244b` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822456` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x822462` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 2 | `0x822462` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x822462` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x822469` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x82246f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x822472` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x822474` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x822474` | **CBRANCH** | `` | `(ram, 0x822476, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x822474` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x822474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x822474` | **BRANCH** | `` | `(ram, 0x822474, 1)` | Unconditional jump to target address |
| 12 | `0x822474` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x822474` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x822474` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x822474` | **PTRADD** | `(unique, 0x10000091, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x822474` | **PTRADD** | `(unique, 0x10000095, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x822474` | **PTRADD** | `(unique, 0x10000099, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x822474` | **PTRADD** | `(unique, 0x1000009d, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x822474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000095, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x822474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000099, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x822474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x822474` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x822477` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x822477` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x822482` | **INT_AND** | `(unique, 0xa4500, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 26 | `0x822482` | **INT_LEFT** | `(register, 0xc, 1)` | `(const, 0x1, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 27 | `0x822484` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x822484` | **INT_RIGHT** | `(unique, 0x1000002f, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x822487` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x822487` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000005f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x82248b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0x82248b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0xc, 1)` | Bitwise OR |
| 33 | `0x82248b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x82248d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x82248e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x822490` | **CBRANCH** | `` | `(ram, 0x822477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x822495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x822497` | **CBRANCH** | `` | `(ram, 0x8224a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x82249c` | **LOAD** | `(unique, 0x100000b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x82249c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x82249c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82249f` | **BRANCH** | `` | `(ram, 0x8224a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x8224a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x8224a3` | **CBRANCH** | `` | `(ram, 0x8224bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x8224a5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x8224a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 47 | `0x8224a6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x8224b2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 49 | `0x8224b2` | **INT_LEFT** | `(register, 0xc, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 50 | `0x8224b4` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000004c, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x8224b4` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x8224b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 53 | `0x8224b7` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x8224b7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000073, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x8224bb` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise AND |
| 56 | `0x8224bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x8224bb` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x8224bd` | **CBRANCH** | `` | `(ram, 0x8224a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x8224bd` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x8224c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x8224cd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x8224cd` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 63 | `0x8224cf` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000038, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x8224cf` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x8224d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x8224d2` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x8224d2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000083, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x8224d6` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 69 | `0x8224d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x8224d6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x8224d8` | **CBRANCH** | `` | `(ram, 0x8224e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x8224da` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x8224da` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x8224db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 75 | `0x8224db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x8224db` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x8224de` | **CBRANCH** | `` | `(ram, 0x8224c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x8224e2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x8224e2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x8224e5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x8224e6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x8224e6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x8224ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x8224ec` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8224ec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x8224ec` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x8224f3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x8224f5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x8224f5` | **INT_2COMP** | `(unique, 0x10000042, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 90 | `0x8224fb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (unique, 0x100000bd, 4)` | Bitwise AND |
| 91 | `0x8224fb` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x822505` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x822505` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |