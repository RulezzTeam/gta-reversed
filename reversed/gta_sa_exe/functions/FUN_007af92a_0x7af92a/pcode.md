# P-code Listing: `FUN_007af92a`

> **Function:** `FUN_007af92a` | **Entry:** `0x7af92a` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7af939` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x7af939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7af939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7af93c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x7af93c` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x7af93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7af93c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7af93f` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x7af93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7af93f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7af944` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x7af944` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x7af944` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| 14 | `0x7af944` | **INT_RIGHT** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x7af947` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7af94a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7af94d` | **CBRANCH** | `` | `(ram, 0x7af958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7af94f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7af956` | **BRANCH** | `` | `(ram, 0x7af99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7af958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x7af958` | **INT_AND** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x7af95b` | **CBRANCH** | `` | `(ram, 0x7af966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7af95d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7af964` | **BRANCH** | `` | `(ram, 0x7af99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x7af966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x7af966` | **INT_AND** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x7af969` | **CBRANCH** | `` | `(ram, 0x7af974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7af96b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7af972` | **BRANCH** | `` | `(ram, 0x7af99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7af974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x7af974` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x7af977` | **CBRANCH** | `` | `(ram, 0x7af982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7af979` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7af980` | **BRANCH** | `` | `(ram, 0x7af99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7af982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x7af982` | **INT_AND** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x7af985` | **CBRANCH** | `` | `(ram, 0x7af990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7af987` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xe000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7af98e` | **BRANCH** | `` | `(ram, 0x7af99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7af990` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x7af992` | **CBRANCH** | `` | `(ram, 0x7af99b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7af994` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xd000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7af99b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x7af99b` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 45 | `0x7af99b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7af99e` | **CBRANCH** | `` | `(ram, 0x7af9a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7af9a0` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7af9a0` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x100000, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x7af9a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x7af9a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7af9a7` | **CBRANCH** | `` | `(ram, 0x7af9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7af9a9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xf0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7af9b0` | **BRANCH** | `` | `(ram, 0x7afa1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x7af9b2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7af9b7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7af9b7` | **CBRANCH** | `` | `(ram, 0x7afa1f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7af9b9` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x7af9b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7af9b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7af9b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7af9b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7af9bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 63 | `0x7af9bc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7af9bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x7af9bf` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x7af9bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x7af9bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7af9c2` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 69 | `0x7af9c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7af9c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7af9c7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7af9c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7af9cb` | **CBRANCH** | `` | `(ram, 0x7af9eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7af9cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7af9ce` | **CBRANCH** | `` | `(ram, 0x7af9e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7af9d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7af9d1` | **CBRANCH** | `` | `(ram, 0x7af9dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7af9d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x7af9d4` | **CBRANCH** | `` | `(ram, 0x7af9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7af9d6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7af9db` | **BRANCH** | `` | `(ram, 0x7af9f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7af9dd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7af9e2` | **BRANCH** | `` | `(ram, 0x7af9f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x7af9e4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x20000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7af9e9` | **BRANCH** | `` | `(ram, 0x7af9f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x7af9eb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7af9f0` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | Bitwise AND |
| 88 | `0x7af9f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x7af9f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x7af9f3` | **CBRANCH** | `` | `(ram, 0x7afa16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7afa09` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 92 | `0x7afa16` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x7afa19` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x7afa1a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x7afa1d` | **CBRANCH** | `` | `(ram, 0x7af9b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7afa1f` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 97 | `0x7afa1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x7afa1f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 99 | `0x7afa1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x7afa1f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x7afa1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7afa1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7afa26` | **CBRANCH** | `` | `(ram, 0x7afa44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7afa28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x7afa28` | **INT_AND** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80000, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x7afa2c` | **CBRANCH** | `` | `(ram, 0x7afa37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7afa2e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x70000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7afa35` | **BRANCH** | `` | `(ram, 0x7afa44, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x7afa37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7afa37` | **INT_AND** | `(unique, 0x10000077, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70000, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x7afa3b` | **CBRANCH** | `` | `(ram, 0x7afa44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7afa3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xf0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7afa44` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 114 | `0x7afa44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7afa44` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x7afa44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x7afa44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7afa44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7afa48` | **CBRANCH** | `` | `(ram, 0x7afa76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7afa4a` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 121 | `0x7afa4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7afa4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7afa4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7afa50` | **CBRANCH** | `` | `(ram, 0x7afa76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7afa55` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x7afa55` | **CBRANCH** | `` | `(ram, 0x7afa76, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7afa57` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 128 | `0x7afa57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7afa57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7afa57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7afa5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 132 | `0x7afa5d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7afa60` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 134 | `0x7afa60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7afa60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7afa69` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 137 | `0x7afa69` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 138 | `0x7afa6c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7afa6d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 140 | `0x7afa70` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 141 | `0x7afa70` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 142 | `0x7afa70` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 143 | `0x7afa70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 144 | `0x7afa70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7afa74` | **CBRANCH** | `` | `(ram, 0x7afa57, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7afa79` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Bitwise OR |
| | | | | | |
| 147 | `0x7afa81` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 148 | `0x7afa83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7afa87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |