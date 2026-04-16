# P-code Listing: `FUN_00598690`

> **Function:** `FUN_00598690` | **Entry:** `0x598690` | **Total ops:** 548

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5986a1` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x5986a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5986a1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5986a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5986a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x5986a5` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5986a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000267, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5986ac` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x5986ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5986ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5986b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5986b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5986b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5986ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5986ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5986bd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5986c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5986ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5986ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5986cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5986cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x59877e` | **COPY** | `(stack, 0xffffffffffffff7c, 2)` | `(const, 0x23f0, 2)` | Direct copy/assignment of a value |
| 22 | `0x59877e` | **COPY** | `(stack, 0xffffffffffffff7e, 1)` | `(const, 0x74, 1)` | Direct copy/assignment of a value |
| 23 | `0x59877e` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x598786` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x59878e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x598796` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x59879e` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5987a6` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5987ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5987b2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5987b7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5987b9` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 33 | `0x5987b9` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 34 | `0x5987b9` | **COPY** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 35 | `0x5987b9` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 36 | `0x5987b9` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 37 | `0x5987b9` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 38 | `0x5987b9` | **COPY** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x5987b9` | **COPY** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 40 | `0x5987b9` | **COPY** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 41 | `0x5987b9` | **COPY** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 42 | `0x5987b9` | **COPY** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 43 | `0x5987b9` | **COPY** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 44 | `0x5987b9` | **COPY** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 45 | `0x5987b9` | **COPY** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 46 | `0x5987b9` | **COPY** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 47 | `0x5987b9` | **COPY** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 48 | `0x5987b9` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 49 | `0x5987b9` | **COPY** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5987c0` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x5987c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5987c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x5987c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5987c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5987c0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002df, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002e3, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002e7, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002eb, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002ef, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002f3, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002f7, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002fb, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002ff, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000303, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000307, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000030b, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000030f, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000313, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000317, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000031b, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000031f, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5987c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000323, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5987c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5987c3` | **CBRANCH** | `` | `(ram, 0x5987d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5987c7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 91 | `0x5987c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5987c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5987c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5987c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5987c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5987c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5987cc` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x5987cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5987cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5987d3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 120 | `0x5987d3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5987d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5987d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5987d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5987d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5987d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x5987d8` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x5987d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5987d8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5987d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5987d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5987dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x5987e2` | **CALL** | `(unique, 0x1000033b, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 175 | `0x5987e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5987e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5987e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5987e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5987e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5987e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5987e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5987e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x5987eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 203 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5987eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5987eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5987eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5987eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5987eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5987ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x5987ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x5987f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 230 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5987f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5987f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5987f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5987f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5987f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5987f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x5987f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5987f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x5987f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 257 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5987f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5987f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5987f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5987f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5987f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5987f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x5987f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x5987fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000033f, 4)` | Floating-point less-than |
| 282 | `0x5987fb` | **PIECE** | `(unique, 0x10000233, 3)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 283 | `0x5987fb` | **PIECE** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffff7f, 1), (unique, 0x10000233, 3)` | Concatenate two values into a larger one |
| 284 | `0x5987fb` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x598807` | **CBRANCH** | `` | `(ram, 0x59880f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x598809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x59880b` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 288 | `0x59880b` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 1)` | `(unique, 0x100002d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 289 | `0x59880b` | **SUBPIECE** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x100002db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 290 | `0x59880b` | **INT_RIGHT** | `(unique, 0x100002d7, 4)` | `(unique, 0x10000343, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x59880b` | **INT_RIGHT** | `(unique, 0x100002db, 4)` | `(unique, 0x10000347, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x59880b` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 293 | `0x59880b` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x59880f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x59880f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x59880f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x59880f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x59880f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x598812` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| | | | | | |
| 300 | `0x59881b` | **CBRANCH** | `` | `(ram, 0x598824, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x59881d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x59881d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x598824` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x598824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x598824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x598827` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x598830` | **CBRANCH** | `` | `(ram, 0x598839, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x598832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x598832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x598839` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 311 | `0x598839` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x598841` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 313 | `0x598844` | **CBRANCH** | `` | `(ram, 0x59884c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x598846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x59884c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x59884c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x59884c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x598855` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 319 | `0x598858` | **CBRANCH** | `` | `(ram, 0x598861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x59885a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x59885a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x598861` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x598861` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x598861` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x59886a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 326 | `0x59886d` | **CBRANCH** | `` | `(ram, 0x598876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x59886f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x59886f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x598876` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x598876` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x598879` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 332 | `0x598879` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x59887a` | **CBRANCH** | `` | `(ram, 0x5987c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x598885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x598887` | **CBRANCH** | `` | `(ram, 0x59888e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x598889` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 337 | `0x598889` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x59888c` | **BRANCH** | `` | `(ram, 0x598893, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x59888e` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x59888e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x598893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 342 | `0x598893` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x598895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x598895` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x598898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x598898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x5988a3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000353, 4)` | Floating-point less-than |
| 348 | `0x5988a3` | **PIECE** | `(unique, 0x1000023a, 3)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 349 | `0x5988a3` | **PIECE** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffff7f, 1), (unique, 0x1000023a, 3)` | Concatenate two values into a larger one |
| 350 | `0x5988a3` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5988b4` | **CBRANCH** | `` | `(ram, 0x598906, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x5988ba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point less-than |
| 353 | `0x5988ba` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point equality comparison |
| | | | | | |
| 354 | `0x5988c0` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x5988c3` | **CBRANCH** | `` | `(ram, 0x598906, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5988c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| | | | | | |
| 357 | `0x5988d2` | **CBRANCH** | `` | `(ram, 0x598906, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5988d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| 359 | `0x5988d8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point equality comparison |
| | | | | | |
| 360 | `0x5988de` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x5988e1` | **CBRANCH** | `` | `(ram, 0x598906, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x5988e7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point less-than |
| | | | | | |
| 363 | `0x5988f0` | **CBRANCH** | `` | `(ram, 0x598906, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x5988f6` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5988fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| 366 | `0x5988fb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point equality comparison |
| | | | | | |
| 367 | `0x598901` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x598904` | **CBRANCH** | `` | `(ram, 0x59890a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x598906` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x59890a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x59890b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 372 | `0x59890b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x59890b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x59890b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x59890b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x59890b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x59890b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x598910` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 401 | `0x598910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x598910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x598916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x598918` | **CBRANCH** | `` | `(ram, 0x59891f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x59891a` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 406 | `0x59891a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x59891d` | **BRANCH** | `` | `(ram, 0x598922, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x59891f` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 409 | `0x59891f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x598922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 411 | `0x598922` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x598924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x598924` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x598927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x598927` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x598932` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000363, 4)` | Floating-point less-than |
| 417 | `0x598932` | **PIECE** | `(unique, 0x10000241, 3)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 418 | `0x598932` | **PIECE** | `(unique, 0x1000023d, 4)` | `(stack, 0xffffffffffffff7f, 1), (unique, 0x10000241, 3)` | Concatenate two values into a larger one |
| 419 | `0x598932` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x598943` | **CBRANCH** | `` | `(ram, 0x598995, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x598949` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point less-than |
| 422 | `0x598949` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point equality comparison |
| | | | | | |
| 423 | `0x59894f` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x598952` | **CBRANCH** | `` | `(ram, 0x598995, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x598958` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| | | | | | |
| 426 | `0x598961` | **CBRANCH** | `` | `(ram, 0x598995, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x598967` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| 428 | `0x598967` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point equality comparison |
| | | | | | |
| 429 | `0x59896d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x598970` | **CBRANCH** | `` | `(ram, 0x598995, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x598976` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point less-than |
| | | | | | |
| 432 | `0x59897f` | **CBRANCH** | `` | `(ram, 0x598995, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x598985` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x59898a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| 435 | `0x59898a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point equality comparison |
| | | | | | |
| 436 | `0x598990` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x598993` | **CBRANCH** | `` | `(ram, 0x598999, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x598995` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x598999` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x59899b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 441 | `0x59899b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x59899b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x59899b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x59899b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x59899b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x59899b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x5989a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x5989a5` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x5989ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 472 | `0x5989ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5989ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5989ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5989ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5989ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5989ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x5989b2` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x5989b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x5989b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x5989b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x5989ba` | **CBRANCH** | `` | `(ram, 0x5989c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x5989bc` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 506 | `0x5989bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x5989bf` | **BRANCH** | `` | `(ram, 0x5989c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 508 | `0x5989c1` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 509 | `0x5989c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x5989c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 511 | `0x5989c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x5989c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x5989c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x5989c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x5989c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x5989d4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000373, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 517 | `0x5989d4` | **PIECE** | `(unique, 0x10000248, 3)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 518 | `0x5989d4` | **PIECE** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffff7f, 1), (unique, 0x10000248, 3)` | Concatenate two values into a larger one |
| 519 | `0x5989d4` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x5989e5` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x5989eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point less-than |
| 522 | `0x5989eb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point equality comparison |
| | | | | | |
| 523 | `0x5989f1` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 524 | `0x5989f4` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x5989fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 526 | `0x598a03` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x598a09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| 528 | `0x598a09` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point equality comparison |
| | | | | | |
| 529 | `0x598a0f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 530 | `0x598a12` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x598a18` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 532 | `0x598a21` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x598a27` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| 534 | `0x598a27` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point equality comparison |
| | | | | | |
| 535 | `0x598a2d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 536 | `0x598a30` | **CBRANCH** | `` | `(ram, 0x598a34, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x598a32` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x598a34` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x598a34` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x598a34` | **PIECE** | `(unique, 0x1000021f, 2)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 541 | `0x598a34` | **PIECE** | `(unique, 0x1000021b, 4)` | `(stack, 0xffffffffffffff7c, 2), (unique, 0x1000021f, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 542 | `0x598a38` | **PIECE** | `(unique, 0x10000225, 3)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| 543 | `0x598a38` | **PIECE** | `(unique, 0x10000221, 4)` | `(stack, 0xffffffffffffff7e, 1), (unique, 0x10000225, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 544 | `0x598a44` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0x1000021b, 4)` | Bitwise OR |
| | | | | | |
| 545 | `0x598a46` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000221, 4)` | Bitwise OR |
| | | | | | |
| 546 | `0x598a4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 547 | `0x598a4e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |