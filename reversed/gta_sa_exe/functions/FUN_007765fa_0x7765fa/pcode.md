# P-code Listing: `FUN_007765fa`

> **Function:** `FUN_007765fa` | **Entry:** `0x7765fa` | **Total ops:** 428

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_00775d18` | `0x775d18` | — | [method.md](../FUN_00775d18_0x775d18/method.md) | No |
| `FUN_007764ad` | `0x7764ad` | — | [method.md](../FUN_007764ad_0x7764ad/method.md) | No |
| `FUN_007731c6` | `0x7731c6` | — | [method.md](../FUN_007731c6_0x7731c6/method.md) | No |
| `FUN_00773dae` | `0x773dae` | — | [method.md](../FUN_00773dae_0x773dae/method.md) | No |
| `FUN_00775ec5` | `0x775ec5` | — | [method.md](../FUN_00775ec5_0x775ec5/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_007765fa` | `0x7765fa` | — | [method.md](../FUN_007765fa_0x7765fa/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7765fa` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000257, 4)` | Direct copy/assignment of a value |
| 1 | `0x7765fa` | **CAST** | `(unique, 0x10000257, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x776605` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x776607` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x77660b` | **CBRANCH** | `` | `(ram, 0x776612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77660d` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 6 | `0x77660d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x77660d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x77660d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x776610` | **CBRANCH** | `` | `(ram, 0x776619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x776619` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x776619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x776619` | **CAST** | `(unique, 0x1000025f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x776619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x77661c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x776620` | **CBRANCH** | `` | `(ram, 0x7767b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x776626` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x10000317, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x776626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x776626` | **CAST** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x776626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x77662c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x77662e` | **CBRANCH** | `` | `(ram, 0x776687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x776630` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000033b, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x776630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x776630` | **CAST** | `(unique, 0x1000033b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x776630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x776633` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x776633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x776633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x776639` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x776639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x776639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x77663f` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x77663f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x77663f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x776642` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x776644` | **CBRANCH** | `` | `(ram, 0x77664f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x776646` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x776646` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x776646` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 40 | `0x776646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x776646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x77664a` | **COPY** | `(unique, 0x10000214, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x77664d` | **CBRANCH** | `` | `(ram, 0x776652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x77664f` | **COPY** | `(unique, 0x10000213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x776652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x776652` | **MULTIEQUAL** | `(unique, 0x10000212, 1)` | `(unique, 0x10000214, 1), (unique, 0x10000213, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x776654` | **CBRANCH** | `` | `(ram, 0x77665f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x776656` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 49 | `0x776656` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x776656` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 51 | `0x776656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x776656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x77665a` | **COPY** | `(unique, 0x1000020c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x77665d` | **CBRANCH** | `` | `(ram, 0x776662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x77665f` | **COPY** | `(unique, 0x1000020b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x776662` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x776662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x776662` | **MULTIEQUAL** | `(unique, 0x1000020a, 1)` | `(unique, 0x1000020c, 1), (unique, 0x1000020b, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x776662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x776665` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x776665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x776665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x77666d` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 64 | `0x77666d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x77666d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x776670` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x776676` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x776682` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 69 | `0x776682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 70 | `0x776682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x776685` | **BRANCH** | `` | `(ram, 0x7766b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x776687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x77668a` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x776690` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x1000031f, 4), (const, 0x18, 4)` | Integer addition |
| 75 | `0x776690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x776690` | **CAST** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 77 | `0x776690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x776693` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x776693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x776693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x776696` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x776696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x776696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x776699` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 85 | `0x776699` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x776699` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf3, 1)` | Bitwise AND |
| 87 | `0x776699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 88 | `0x776699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7766a0` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x7766a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7766a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7766a6` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 93 | `0x7766a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7766a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7766a9` | **COPY** | `(unique, 0x10000211, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7766ac` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7766b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7766b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7766b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7766b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7766b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7766b2` | **MULTIEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x1000020a, 1), (unique, 0x10000209, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7766b2` | **MULTIEQUAL** | `(unique, 0x1000020d, 1)` | `(unique, 0x10000212, 1), (unique, 0x10000211, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x7766b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x7766b6` | **CBRANCH** | `` | `(ram, 0x7766d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7766b8` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x7766b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7766b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7766bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 110 | `0x7766bb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7766bf` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x7766bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7766bf` | **CAST** | `(unique, 0x1000036b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x7766bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7766c2` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 116 | `0x7766c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7766c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7766c7` | **CALL** | `` | `(ram, 0x77c8d2, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 119 | `0x7766d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7766d7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7766d7` | **CBRANCH** | `` | `(ram, 0x77674d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7766db` | **INT_LEFT** | `(unique, 0x10000377, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| 123 | `0x7766db` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7766e1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7766e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7766e1` | **BOOL_NEGATE** | `(unique, 0x10000208, 1)` | `(unique, 0x10000207, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 127 | `0x7766e4` | **CBRANCH** | `` | `(ram, 0x7766f2, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7766e6` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 129 | `0x7766e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7766e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7766ec` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x1000037f, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x7766ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x7766ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 134 | `0x7766ec` | **CAST** | `(unique, 0x1000037f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 135 | `0x7766ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7766f0` | **CBRANCH** | `` | `(ram, 0x77673e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7766f5` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x7766f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7766f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7766f8` | **CBRANCH** | `` | `(ram, 0x7766ff, 1), (unique, 0x1000020d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7766fa` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 142 | `0x7766fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7766fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7766fd` | **BRANCH** | `` | `(ram, 0x776702, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x7766ff` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 146 | `0x7766ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7766ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x776702` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x77670c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (register, 0x8, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 150 | `0x776718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 151 | `0x77671d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x77671f` | **CBRANCH** | `` | `(ram, 0x776730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x776724` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 154 | `0x776727` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 155 | `0x776727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 156 | `0x776727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x77672a` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 158 | `0x77672a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 159 | `0x77672a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x77672d` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 161 | `0x77672d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 162 | `0x77672d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x776730` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x776730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x776730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x776739` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100003a3, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x776739` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 168 | `0x776739` | **CAST** | `(unique, 0x100003a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 169 | `0x776739` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x77673e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x776744` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (const, 0x4, 4)` | Integer addition |
| 172 | `0x776744` | **CAST** | `(unique, 0x100003ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 173 | `0x776744` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x776748` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 175 | `0x77674b` | **CBRANCH** | `` | `(ram, 0x7766e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x776750` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 177 | `0x776750` | **BOOL_NEGATE** | `(unique, 0x10000220, 1)` | `(unique, 0x1000020d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 178 | `0x776755` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 179 | `0x776755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x776755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x776758` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x77675b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 183 | `0x776763` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775d18, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| | | | | | |
| 184 | `0x776768` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 185 | `0x77676a` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x776773` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 187 | `0x776773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x776773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x77677c` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 190 | `0x77677c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x77677c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x77677f` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 193 | `0x77677f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x77677f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x776782` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 196 | `0x77678a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| | | | | | |
| 197 | `0x77678f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 198 | `0x776791` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x77679c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7731c6, 8)` | Direct function call |
| | | | | | |
| 200 | `0x7767a1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 201 | `0x7767a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x7767a3` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7767b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x7767b3` | **CBRANCH** | `` | `(ram, 0x7768be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7767b9` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x10000273, 4), (const, 0x10, 4)` | Integer addition |
| 206 | `0x7767b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7767b9` | **CAST** | `(unique, 0x10000273, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 208 | `0x7767b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7767bc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 210 | `0x7767be` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7767c3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 212 | `0x7767c3` | **CBRANCH** | `` | `(ram, 0x776814, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7767c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x7767c8` | **CBRANCH** | `` | `(ram, 0x776801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x7767ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x7767cd` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7767cf` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002df, 4), (const, 0x20, 4)` | Integer addition |
| 218 | `0x7767cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x7767cf` | **CAST** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 220 | `0x7767cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7767d4` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002e7, 4), (const, 0x1c, 4)` | Integer addition |
| 222 | `0x7767d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7767d4` | **CAST** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 224 | `0x7767d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7767d7` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0x18, 4)` | Integer addition |
| 226 | `0x7767d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7767d7` | **CAST** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 228 | `0x7767d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7767da` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (const, 0x14, 4)` | Integer addition |
| 230 | `0x7767da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7767da` | **CAST** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 232 | `0x7767da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7767dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773dae, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 234 | `0x7767e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 235 | `0x7767e4` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7767e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x80004001, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x7767eb` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x776802` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (const, 0x24, 4)` | Integer addition |
| 239 | `0x776802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x776802` | **CAST** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 241 | `0x776802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x776807` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000307, 4), (const, 0x20, 4)` | Integer addition |
| 243 | `0x776807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x776807` | **CAST** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 245 | `0x776807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x77680a` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (const, 0x18, 4)` | Integer addition |
| 247 | `0x77680a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x77680a` | **CAST** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 249 | `0x77680a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x77680d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775ec5, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 251 | `0x776812` | **BRANCH** | `` | `(ram, 0x7767a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x776814` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x776814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x776814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x776817` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 256 | `0x776817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x776817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x77681b` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x10000283, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x77681b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x77681b` | **CAST** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 261 | `0x77681b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x776820` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 263 | `0x776825` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 264 | `0x776827` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x77682d` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 266 | `0x77682d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x77682d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x776830` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 269 | `0x776830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x776830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x776833` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x776837` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x77683b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 274 | `0x776840` | **CBRANCH** | `` | `(ram, 0x776888, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x776842` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 276 | `0x776842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x776842` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x776845` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x776845` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 280 | `0x776845` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x77684b` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 282 | `0x77684b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x77684b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x77684e` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 285 | `0x77684e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x77684e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x776851` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 288 | `0x776853` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x776853` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x776853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x776853` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x776856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x776858` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 294 | `0x776858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x776858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x77685b` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 297 | `0x77685b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x77685b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 299 | `0x77685b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x77685e` | **CBRANCH** | `` | `(ram, 0x776881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 301 | `0x77685e` | **COPY** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 302 | `0x77685e` | **COPY** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x776860` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 304 | `0x776860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x776860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x776863` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x776868` | **CBRANCH** | `` | `(ram, 0x776881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 308 | `0x776868` | **COPY** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 309 | `0x776868` | **COPY** | `(unique, 0x10000247, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x77686a` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x77686a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x77686a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 313 | `0x77686a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x77686e` | **CBRANCH** | `` | `(ram, 0x776881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 315 | `0x77686e` | **COPY** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 316 | `0x77686e` | **COPY** | `(unique, 0x1000024b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x776870` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 318 | `0x776870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x776870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x776873` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 321 | `0x776876` | **CBRANCH** | `` | `(ram, 0x776881, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 322 | `0x776876` | **COPY** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 323 | `0x776876` | **COPY** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x77687e` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 325 | `0x77687e` | **COPY** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x776881` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x776881` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000247, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x776881` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x776885` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 330 | `0x776885` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x776886` | **CBRANCH** | `` | `(ram, 0x776853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x776888` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 333 | `0x776888` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x77688b` | **CBRANCH** | `` | `(ram, 0x7768ad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x77688d` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 336 | `0x77688d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x77688d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x77688d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x776890` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 340 | `0x776890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x776890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x776893` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 343 | `0x776893` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 344 | `0x776893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 345 | `0x776893` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x776896` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 347 | `0x776896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x776896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x776899` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 350 | `0x776899` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x776899` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 352 | `0x776899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x77689c` | **CBRANCH** | `` | `(ram, 0x7768a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7768a1` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 355 | `0x7768a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 356 | `0x7768a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7768a4` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 358 | `0x7768a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7768a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7768a7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 361 | `0x7768a8` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 362 | `0x7768a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x7768a8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 364 | `0x7768a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7768ab` | **CBRANCH** | `` | `(ram, 0x77688d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x7768af` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x1000022b, 4), (const, 0x10, 4)` | Integer addition |
| 367 | `0x7768af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x7768af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 369 | `0x7768af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7768b3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 371 | `0x7768b6` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 372 | `0x7768b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 373 | `0x7768b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7768be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x7768c1` | **CBRANCH** | `` | `(ram, 0x7768e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7768cb` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 377 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 381 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 382 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 389 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 390 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 391 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 394 | `0x7768d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 397 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 399 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 401 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 402 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 403 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 406 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 409 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 410 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 411 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x7768dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 413 | `0x7768e1` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 414 | `0x7768e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7768e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 416 | `0x7768e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7768e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7768e4` | **CBRANCH** | `` | `(ram, 0x7767a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7768ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8)` | Direct function call |
| | | | | | |
| 420 | `0x7768f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 421 | `0x7768f6` | **CBRANCH** | `` | `(ram, 0x7768d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7768f8` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (const, 0xc, 4)` | Integer addition |
| 423 | `0x7768f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7768f8` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 425 | `0x7768f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7768fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x7768fd` | **CBRANCH** | `` | `(ram, 0x7768df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |