# P-code Listing: `FUN_007743fa`

> **Function:** `FUN_007743fa` | **Entry:** `0x7743fa` | **Total ops:** 294

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_00775d82` | `0x775d82` | — | [method.md](../FUN_00775d82_0x775d82/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_007850b8` | `0x7850b8` | — | [method.md](../FUN_007850b8_0x7850b8/method.md) | No |
| `FUN_0077307b` | `0x77307b` | — | [method.md](../FUN_0077307b_0x77307b/method.md) | No |
| `FUN_007743fa` | `0x7743fa` | — | [method.md](../FUN_007743fa_0x7743fa/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7743fa` | **COPY** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7743fa` | **COPY** | `(unique, 0x100001f1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x774400` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x774402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x774409` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x77440c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x77440f` | **CBRANCH** | `` | `(ram, 0x774417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x774411` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x774417` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x77441a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x77441c` | **CBRANCH** | `` | `(ram, 0x7745ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x774422` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x774422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x774422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x774425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x774426` | **CBRANCH** | `` | `(ram, 0x774595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x77442c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x77442f` | **CBRANCH** | `` | `(ram, 0x774570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x774436` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x774437` | **CBRANCH** | `` | `(ram, 0x7744e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x77443d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x77443e` | **CBRANCH** | `` | `(ram, 0x77448c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x774441` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x774442` | **CBRANCH** | `` | `(ram, 0x774459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x77444c` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| 25 | `0x77444c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x77444c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x77444c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x77444c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x77444c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x77444c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x77444c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x77444c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x77444c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x77444c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x774454` | **BRANCH** | `` | `(ram, 0x7745ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x774459` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x77445d` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x77445d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x77445d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x774462` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 41 | `0x774462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x774462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x774477` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x774477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x774477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x77447a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775d82, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 47 | `0x77447a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x77447a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x77447a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x77447a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x77447a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x77447a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x77447a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x77447a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x77447a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x77447a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x77447f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 58 | `0x77447f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x77447f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x77447f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x774481` | **CBRANCH** | `` | `(ram, 0x7745ed, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x77448c` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x77448c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x77448c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 65 | `0x77448c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x774490` | **CBRANCH** | `` | `(ram, 0x7744c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x774492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x774498` | **CBRANCH** | `` | `(ram, 0x7744b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7744a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x100001c9, 4), (const, 0x16...` | Direct function call |
| 70 | `0x7744a8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7744a8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7744a8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7744a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7744a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7744a8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7744a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7744a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7744a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7744a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7744a8` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x879a5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7744b0` | **BRANCH** | `` | `(ram, 0x7744c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7744b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850b8, 8), (stack, 0xc, 4)` | Direct function call |
| 83 | `0x7744b5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7744b5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7744b5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7744b5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7744b5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7744b5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7744b5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7744b5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7744b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7744b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x7744ba` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x7744ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7744bd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 96 | `0x7744bd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 97 | `0x7744bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7744c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7744c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x7744d2` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x100001ed, 4), (const, 0x20, 4)` | Integer addition |
| 110 | `0x7744d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7744d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7744d5` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x100001ed, 4), (const, 0x1c, 4)` | Integer addition |
| 113 | `0x7744d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7744d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7744d8` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x100001ed, 4), (const, 0x18, 4)` | Integer addition |
| 116 | `0x7744d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7744d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7744db` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x100001ed, 4), (const, 0x10, 4)` | Integer addition |
| 119 | `0x7744db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7744db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7744de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77307b, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 122 | `0x7744de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7744de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7744de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7744de` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7744de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7744de` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7744de` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7744de` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7744de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7744de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x7744e3` | **BRANCH** | `` | `(ram, 0x77447f, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x7744e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x7744e8` | **CBRANCH** | `` | `(ram, 0x774529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7744e8` | **COPY** | `(unique, 0x100001f9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7744ec` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x7744ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7744ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 139 | `0x7744ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7744ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7744f0` | **CBRANCH** | `` | `(ram, 0x7744f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7744f2` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 143 | `0x7744f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7744f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7744f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x7744f7` | **CBRANCH** | `` | `(ram, 0x7744ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7744f7` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7744f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x7744f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x7744fb` | **CBRANCH** | `` | `(ram, 0x774529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7744fd` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x7744fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7744fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 154 | `0x7744fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x774501` | **CBRANCH** | `` | `(ram, 0x774529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x774503` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x774503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x774503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 159 | `0x774503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x774507` | **CBRANCH** | `` | `(ram, 0x774529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x77451a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x100001cd, 4), (const, 0x16...` | Direct function call |
| 162 | `0x77451a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x77451a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x77451a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x77451a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x77451a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x77451a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x77451a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x77451a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x77451a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x77451a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x77451a` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0x879a5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x774522` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x774529` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x100001ed, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x774529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x774529` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x774529` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x774529` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x774529` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x774529` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x774529` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x774529` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x774529` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x774529` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x774529` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x774529` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x774529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x77452d` | **CBRANCH** | `` | `(ram, 0x7745ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x774533` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x774533` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x774533` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x774533` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x774533` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x774533` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x774533` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x774533` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x774533` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x774533` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x774533` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x774536` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x774543` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 202 | `0x774543` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 203 | `0x774552` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x100001ed, 4), (const, 0x10, 4)` | Integer addition |
| 204 | `0x774552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x774552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x774555` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7743fa, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| 207 | `0x774555` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x774555` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x774555` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x774555` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x774555` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x774555` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x774555` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x774555` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x774555` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x774555` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x77455a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 218 | `0x77455c` | **CBRANCH** | `` | `(ram, 0x7745fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x774565` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 220 | `0x774568` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 221 | `0x774569` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x100001ed, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x774569` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x774569` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 224 | `0x774569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x77456c` | **CBRANCH** | `` | `(ram, 0x774533, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x774570` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x774588` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 228 | `0x774588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x774588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x77458b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7743fa, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 231 | `0x77458b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x77458b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x77458b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x77458b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x77458b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x77458b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x77458b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x77458b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x77458b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x77458b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x774590` | **BRANCH** | `` | `(ram, 0x77447f, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x774598` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x7745ae` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 244 | `0x7745ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7745ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7745b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7743fa, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 247 | `0x7745b1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7745b1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7745b1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7745b1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7745b1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7745b1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7745b1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7745b1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7745b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7745b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x7745b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 258 | `0x7745b8` | **CBRANCH** | `` | `(ram, 0x7745fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7745ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x7745c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 261 | `0x7745c7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f1, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 262 | `0x7745d6` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x100001ed, 4), (const, 0xc, 4)` | Integer addition |
| 263 | `0x7745d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7745d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7745d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7743fa, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| 266 | `0x7745d9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7745d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7745d9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7745d9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7745d9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7745d9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7745d9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7745d9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7745d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7745d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x7745de` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 277 | `0x7745e0` | **CBRANCH** | `` | `(ram, 0x7745fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7745e8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 279 | `0x7745ed` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7745ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x7745f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x7745f2` | **CBRANCH** | `` | `(ram, 0x7745f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7745f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 284 | `0x7745fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x7745fb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x7745fb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x7745fb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x7745fb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7745ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x7745ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x7745ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 292 | `0x7745ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x7745ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |