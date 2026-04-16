# P-code Listing: `FUN_00835e89`

> **Function:** `FUN_00835e89` | **Entry:** `0x835e89` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___shl_12` | `0x835e2e` | — | [method.md](../shl_12_0x835e2e/method.md) | No |
| `___add_12` | `0x835dd0` | — | [method.md](../add_12_0x835dd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835e89` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x835e94` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2 | `0x835ea7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x404e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x835eae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x835eae` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x835eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x835eb0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x835eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x835eb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x835eb3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x835eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x835eb6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x835eb6` | **CBRANCH** | `` | `(ram, 0x835f07, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x835eb8` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x100000c0, 4)` | Direct copy/assignment of a value |
| 14 | `0x835eb8` | **CAST** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x835ebb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x835ebb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x835ebb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x835ebb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x835ebb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x835ec0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 21 | `0x835ec0` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x835ec1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 23 | `0x835ec1` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x835ec3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x835ec4` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 26 | `0x835ec4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x835ec4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x14800, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x835ec4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x14800, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x835ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x14800, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x835ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x835ec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x835eca` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 33 | `0x835eca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x835eca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x835eca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x835eca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x835eca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x835eca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x835ecf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x835ed4` | **CALL** | `` | `(ram, 0x835dd0, 8), (unique, 0x100000bc, 4), (unique, 0x6...` | Direct function call |
| 41 | `0x835ed4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x835ed4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x835ed4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x835ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x835ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x835ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x835eda` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 48 | `0x835eda` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x835eda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x835eda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x835eda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x835eda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x835eda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x835ee2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 55 | `0x835ee2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x835ee5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x835ee9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x835ef0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x835ef5` | **CALL** | `` | `(ram, 0x835dd0, 8), (unique, 0x100000bc, 4), (unique, 0x6...` | Direct function call |
| 60 | `0x835ef5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x835ef5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x835ef5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x835ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x835ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x835ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x835efd` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x835f00` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x835f00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x835f00` | **CAST** | `(unique, 0x100000c4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 70 | `0x835f00` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x835f03` | **CBRANCH** | `` | `(ram, 0x835ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x835f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x835f07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x835f07` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x835f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x835f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x835f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x835f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x835f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x835f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x835f0a` | **CBRANCH** | `` | `(ram, 0x835f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x835f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x835f0f` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x835f0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x835f0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x835f12` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfff0, 4)` | Integer addition |
| | | | | | |
| 87 | `0x835f1b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x835f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x835f24` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x835f27` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 91 | `0x835f2a` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x835f2c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 93 | `0x835f2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x835f31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 95 | `0x835f31` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x835f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x835f34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (register, 0x...` | Store value to memory address |
| 98 | `0x835f34` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x835f36` | **CBRANCH** | `` | `(ram, 0x835f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x835f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 101 | `0x835f38` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x835f38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x835f43` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 104 | `0x835f43` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x835f43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x835f43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x835f43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x835f43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x835f43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x835f48` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffff, 4)` | Integer addition |
| | | | | | |
| 111 | `0x835f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x835f50` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x8000, 4)` | Bitwise AND |
| 113 | `0x835f50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x835f50` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x835f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x835f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x835f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x835f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x835f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x835f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x835f53` | **CBRANCH** | `` | `(ram, 0x835f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x835f58` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 123 | `0x835f61` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0xa, 4)` | Integer addition |
| 124 | `0x835f61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 125 | `0x835f61` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x835f61` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 127 | `0x835f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x835f6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x835f6c` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |