# P-code Listing: `FUN_007af4cf`

> **Function:** `FUN_007af4cf` | **Entry:** `0x7af4cf` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `FUN_007af471` | `0x7af471` | — | [method.md](../FUN_007af471_0x7af471/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007af4cf` | `0x7af4cf` | — | [method.md](../FUN_007af4cf_0x7af4cf/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af4d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7af4db` | **CBRANCH** | `` | `(ram, 0x7af50c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7af4e5` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7af4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7af4e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7af4e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7af4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7af4e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7af4e9` | **CBRANCH** | `` | `(ram, 0x7af62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7af4ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7af4f2` | **CBRANCH** | `` | `(ram, 0x7af4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7af4f4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x7af4f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7af4f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7af4f7` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x7af4f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7af4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7af4fa` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7af4fd` | **BRANCH** | `` | `(ram, 0x7af4e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x7af4ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7af500` | **CBRANCH** | `` | `(ram, 0x7af513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7af50c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7af50e` | **BRANCH** | `` | `(ram, 0x7af728, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x7af518` | **COPY** | `(unique, 0x10000125, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7af51b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7af51c` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x7af51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7af51c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7af51f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7af521` | **CBRANCH** | `` | `(ram, 0x7af550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7af523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7af524` | **CBRANCH** | `` | `(ram, 0x7af548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7af526` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7af527` | **CBRANCH** | `` | `(ram, 0x7af534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7af529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7af52a` | **CBRANCH** | `` | `(ram, 0x7af554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7af52c` | **COPY** | `(unique, 0x10000123, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7af532` | **BRANCH** | `` | `(ram, 0x7af554, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x7af534` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 39 | `0x7af534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7af534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7af537` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x7af53a` | **INT_NEGATE** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Bitwise NOT (one's complement) |
| 43 | `0x7af53a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x7af53c` | **INT_AND** | `(unique, 0x10000081, 2)` | `(unique, 0x10000085, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 45 | `0x7af53f` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x10000081, 2), (const, 0x2, 2)` | Bitwise OR |
| | | | | | |
| 46 | `0x7af542` | **INT_ZEXT** | `(unique, 0x10000085, 2)` | `(unique, 0x1000014d, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7af542` | **CAST** | `(unique, 0x1000014d, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7af546` | **BRANCH** | `` | `(ram, 0x7af554, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7af548` | **COPY** | `(unique, 0x10000121, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7af54e` | **BRANCH** | `` | `(ram, 0x7af554, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x7af550` | **COPY** | `(unique, 0x1000011f, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7af554` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x7af554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7af554` | **MULTIEQUAL** | `(unique, 0x1000011d, 2)` | `(unique, 0x10000125, 2), (unique, 0x10000123, 2), (regist...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7af554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7af560` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 57 | `0x7af567` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7af56d` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x7af572` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 60 | `0x7af578` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x7af57d` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x7af583` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x7af585` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x4, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 64 | `0x7af58b` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x7af58d` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x5, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x7af593` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x7af595` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x6, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x7af59b` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x7af59d` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x7, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x7af5a3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x7af5a5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x8, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x7af5ab` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x7af5ad` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x9, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x7af5b3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x7af5b5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xa, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x7af5bb` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x7af5bd` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xb, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x7af5c3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x7af5c5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x7af5cb` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x7af5cd` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xd, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 82 | `0x7af5d3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x7af5d5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xe, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x7af5db` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x7af5dd` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xf, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 86 | `0x7af5e3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x7af5e5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x10, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 88 | `0x7af5eb` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x7af5ed` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x11, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 90 | `0x7af5f3` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x7af5f5` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x12, 2), (unique, 0x1000011d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 92 | `0x7af5fb` | **BRANCH** | `` | `(ram, 0x7af601, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x7af5fd` | **INT_ZEXT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000011d, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x7af601` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x7af601` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7af601` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7af601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7af60c` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 99 | `0x7af60c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7af60c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7af612` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x7af618` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x7af61b` | **INT_AND** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x7af623` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x10, 4)...` | Direct function call |
| 105 | `0x7af623` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7af623` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7af623` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7af623` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x7af628` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x7af636` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7af637` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7af63f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7af643` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7af649` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x7af471, 8), (register, 0x18, 4)` | Direct function call |
| 115 | `0x7af649` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7af649` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7af649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7af649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7af64e` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x7af64e` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 2), (stack, 0xfffffffffffffff0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 121 | `0x7af652` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 122 | `0x7af656` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7af658` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x1, 2)` | Integer addition |
| 124 | `0x7af658` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7af658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7af65c` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 127 | `0x7af65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7af65c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7af65f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x7af661` | **CBRANCH** | `` | `(ram, 0x7af658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7af663` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0xa200, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x7af667` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 133 | `0x7af66b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 134 | `0x7af66b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7af66b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7af66b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7af66b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0xa200, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x7af672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x7af678` | **CBRANCH** | `` | `(ram, 0x7af684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7af678` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7af67a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7af67f` | **BRANCH** | `` | `(ram, 0x7af726, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x7af684` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x7af684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7af684` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000013d, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7af684` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7af684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7af684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7af684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7af684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7af684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7af687` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 153 | `0x7af687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7af687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7af68a` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 156 | `0x7af68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7af68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7af68d` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 159 | `0x7af68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7af68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7af699` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 162 | `0x7af699` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7af699` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7af699` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7af699` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7af69e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 167 | `0x7af6a3` | **CBRANCH** | `` | `(ram, 0x7af6f2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7af6a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x7af6a5` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7af6ab` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 171 | `0x7af6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7af6ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7af6b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af4cf, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 174 | `0x7af6b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7af6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7af6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7af6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7af6b8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 179 | `0x7af6ba` | **CBRANCH** | `` | `(ram, 0x7af700, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7af6bc` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 181 | `0x7af6bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x7af6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7af6bf` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (const, 0x8, 4)` | Integer addition |
| 184 | `0x7af6bf` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 185 | `0x7af6bf` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7af6c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x7af6c4` | **CBRANCH** | `` | `(ram, 0x7af684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7af6c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x7af6cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff6, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 190 | `0x7af6d3` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 191 | `0x7af6da` | **CALL** | `` | `(ram, 0x783a03, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 192 | `0x7af6da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7af6da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7af6da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7af6da` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x7af6e4` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 197 | `0x7af6e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 198 | `0x7af6e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7af6e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7af6e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7af6e4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x7af6f5` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 203 | `0x7af6f5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 204 | `0x7af6f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7af6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7af6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7af6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x7af703` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 209 | `0x7af703` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 210 | `0x7af703` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7af703` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7af703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7af703` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x7af722` | **CBRANCH** | `` | `(ram, 0x7af726, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x7af728` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7af728` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x7af728` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x7af728` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7af72a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x7af72a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x7af72a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x7af72a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |