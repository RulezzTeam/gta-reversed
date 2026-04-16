# P-code Listing: `thunk_FUN_0156c7ac`

> **Function:** `thunk_FUN_0156c7ac` | **Entry:** `0x40374c` | **Total ops:** 235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403b7d` | `0x403b7d` | — | [method.md](../FUN_00403b7d_0x403b7d/method.md) | No |
| `FUN_00403638` | `0x403638` | — | [method.md](../FUN_00403638_0x403638/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| uint * | uint | — |
| int | int | — |
| uint[26] | uint[26 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c7c2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1 | `0x156c7c5` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x156c7c8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| 3 | `0x156c7c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x156c7cb` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156c7cf` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156c7d3` | **CBRANCH** | `` | `(ram, 0x156c7dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156c7d5` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156c7dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x156c7e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x156c7ea` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156c7ee` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156c7f2` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156c7f6` | **CBRANCH** | `` | `(ram, 0x156c8ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x156c7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x156c7fc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x156c7fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x156c7fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156c7fc` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156c7fe` | **INT_XOR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff78, 4)` | Bitwise exclusive OR |
| | | | | | |
| 28 | `0x156c800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x156c800` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x156c803` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x156c805` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x156c807` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x156c809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 34 | `0x156c809` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x156c80c` | **CBRANCH** | `` | `(ram, 0x156c87f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x156c812` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 37 | `0x156c812` | **CBRANCH** | `` | `(ram, 0x156c872, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x156c814` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x156c81a` | **CALL** | `` | `(ram, 0x403b7d, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| 40 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156c81a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x156c826` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x156c82a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x156c82e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x156c833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x156c833` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x156c833` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x156c833` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x156c839` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | Integer addition |
| | | | | | |
| 57 | `0x156c83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 58 | `0x156c83d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x156c83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x156c840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x156c842` | **INT_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x10000093, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 62 | `0x156c84a` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x10000047, 1)` | Integer subtraction |
| | | | | | |
| 63 | `0x156c84c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x156c84f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 65 | `0x156c84f` | **INT_LEFT** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 66 | `0x156c84f` | **SUBPIECE** | `(unique, 0x10000093, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x156c857` | **INT_RIGHT** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000047, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x156c859` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x156c85f` | **INT_XOR** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 70 | `0x156c861` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x156c861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x156c862` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x156c866` | **CBRANCH** | `` | `(ram, 0x156c833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x156c866` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x156c875` | **CALL** | `` | `(ram, 0x403b7d, 8), (register, 0x18, 4), (const, 0x0, 4),...` | Direct function call |
| 76 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156c875` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x156c87d` | **BRANCH** | `` | `(ram, 0x156c88d, 1)` | Unconditional jump to target address |
| 86 | `0x156c87d` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 87 | `0x156c87d` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x156c87f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x156c885` | **CALL** | `` | `(ram, 0x403638, 8), (register, 0x18, 4), (unique, 0x7600, 4)` | Direct function call |
| 90 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156c885` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x156c88a` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 100 | `0x156c88a` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x156c88d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x156c88d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x156c88d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x156c88d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x156c88f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x156c88f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x156c892` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x156c895` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x156c896` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x156c899` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x156c89d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 117 | `0x156c89f` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x156c8a3` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x156c8a7` | **CBRANCH** | `` | `(ram, 0x156c7fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x156c8ad` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x156c8ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x156c8ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x156c8b1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x156c8b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x156c8b5` | **CBRANCH** | `` | `(ram, 0x156c8d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x156c8b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x156c8bd` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | Integer subtraction |
| 134 | `0x156c8bd` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x156c8bd` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x156c8bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 137 | `0x156c8bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x156c8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x156c8bf` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x156c8bf` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (register, 0x1c, 4)` | Integer addition |
| 147 | `0x156c8bf` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| 148 | `0x156c8bf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x156c8c3` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x156c8c3` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (register, 0x1c, 4)` | Integer addition |
| 151 | `0x156c8c3` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| 152 | `0x156c8c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x156c8c7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x156c8c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x156c8ca` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 156 | `0x156c8cc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x156c8cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 158 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x156c8cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x156c8d3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff80, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 166 | `0x156c8d5` | **CBRANCH** | `` | `(ram, 0x156c8bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x156c8d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x156c8dc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 175 | `0x156c8dc` | **CBRANCH** | `` | `(ram, 0x156c8f2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x156c8de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x156c8e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x156c8e8` | **CALL** | `` | `(ram, 0x403638, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 179 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x156c8f0` | **BRANCH** | `` | `(ram, 0x156c915, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x156c8f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x156c8f5` | **CBRANCH** | `` | `(ram, 0x156c904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x156c8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x156c8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x156c8f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x156c904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x156c904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x156c906` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x156c90d` | **CALL** | `` | `(ram, 0x403b7d, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 196 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x156c90d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x156c915` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x156c915` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x156c915` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x156c918` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 207 | `0x156c918` | **CBRANCH** | `` | `(ram, 0x156c949, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x156c91e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x156c920` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x156c922` | **CBRANCH** | `` | `(ram, 0x156c930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x156c924` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer subtraction |
| 212 | `0x156c924` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x7100, 4), (unique, 0x10000132, 4)` | Integer addition |
| 213 | `0x156c924` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 214 | `0x156c924` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x156c924` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 216 | `0x156c924` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x156c928` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (unique, 0x1000013a, 4)` | Integer addition |
| 218 | `0x156c928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 219 | `0x156c928` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 220 | `0x156c928` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x156c92b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 222 | `0x156c92c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 223 | `0x156c92e` | **CBRANCH** | `` | `(ram, 0x156c924, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x156c938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 225 | `0x156c938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x156c93b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 227 | `0x156c93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x156c93f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x156c948` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 230 | `0x156c951` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 231 | `0x156c953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 232 | `0x156c953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x156c957` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x156c960` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |