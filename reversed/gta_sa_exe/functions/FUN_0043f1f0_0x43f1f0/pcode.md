# P-code Listing: `FUN_0043f1f0`

> **Function:** `FUN_0043f1f0` | **Entry:** `0x43f1f0` | **Total ops:** 468

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_0043ea90` | `0x43ea90` | — | [method.md](../FUN_0043ea90_0x43ea90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00601640` | `0x601640` | — | [method.md](../FUN_00601640_0x601640/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43f1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x43f1f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x43f1ff` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3 | `0x43f1ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x43f1ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x43f202` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 6 | `0x43f202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x43f202` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x43f218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x43f21e` | **CBRANCH** | `` | `(ram, 0x43f4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x43f227` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (stack, 0x4, 4)` | Direct function call |
| 11 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43f227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43f227` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x43f22c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x43f22e` | **CBRANCH** | `` | `(ram, 0x43f4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x43f234` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x43f236` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x43f23a` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x43f240` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x43f240` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x43f247` | **CALL** | `(unique, 0x10000243, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffffb0, 4)` | Direct function call |
| 49 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43f247` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43f247` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43f247` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x43f24e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x43f250` | **CBRANCH** | `` | `(ram, 0x43f492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x43f250` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x43f256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x43f258` | **CBRANCH** | `` | `(ram, 0x43f492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x43f261` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 71 | `0x43f261` | **CBRANCH** | `` | `(ram, 0x43f492, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x43f267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x43f267` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x43f26a` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (register, 0x18, 4)` | Integer addition |
| 75 | `0x43f26a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x43f26a` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xc196e8, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x43f26a` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| 78 | `0x43f26a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x43f270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x43f277` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (register, 0x18, 4)` | Integer addition |
| 81 | `0x43f277` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x43f277` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xc196ec, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x43f277` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| 84 | `0x43f277` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x43f27a` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 86 | `0x43f27a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x43f27d` | **CBRANCH** | `` | `(ram, 0x43f282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x43f27f` | **PTRADD** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x43f27f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x43f282` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x43f284` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 92 | `0x43f287` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x43f289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x43f289` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x43f28f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x43f28f` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 97 | `0x43f28f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x43f296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x43f296` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x43f2b5` | **CBRANCH** | `` | `(ram, 0x43f2bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x43f2b7` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x43f2b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x43f2ba` | **BRANCH** | `` | `(ram, 0x43f2bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x43f2bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x43f2bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x43f2bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x43f2c5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43ea90, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 108 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000007c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000094, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000227, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000022b, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000022f, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43f2c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x43f2c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43f2c5` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| 124 | `0x43f2c5` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 125 | `0x43f2c5` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x43f2cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x43f2cf` | **CBRANCH** | `` | `(ram, 0x43f3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x43f2d8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 129 | `0x43f2d8` | **CBRANCH** | `` | `(ram, 0x43f4a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x43f2de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x43f2de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x43f2e1` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (register, 0x18, 4)` | Integer addition |
| 133 | `0x43f2e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x43f2e1` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0xc196f0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x43f2e1` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| 136 | `0x43f2e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x43f2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x43f2e9` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (register, 0x18, 4)` | Integer addition |
| 139 | `0x43f2e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 140 | `0x43f2e9` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xc196f4, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x43f2e9` | **CAST** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| 142 | `0x43f2e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x43f2ec` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x43f2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x43f2ef` | **CBRANCH** | `` | `(ram, 0x43f2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x43f2f1` | **PTRADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x43f2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x43f2f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x43f2f6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 150 | `0x43f2f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x43f2fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 152 | `0x43f2fb` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x43f301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x43f301` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 155 | `0x43f301` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x43f308` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x43f308` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x43f327` | **CBRANCH** | `` | `(ram, 0x43f32e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x43f329` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 160 | `0x43f329` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x43f32c` | **BRANCH** | `` | `(ram, 0x43f331, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x43f32e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x43f331` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x43f331` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x43f337` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43ea90, 8), (register, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 166 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000bc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000d4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000233, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000237, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000023b, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43f337` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43f337` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43f337` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x100000bc, 4)` | Direct copy/assignment of a value |
| 182 | `0x43f337` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| 183 | `0x43f337` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x43f33f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x43f341` | **CBRANCH** | `` | `(ram, 0x43f3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x43f346` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 187 | `0x43f346` | **CBRANCH** | `` | `(ram, 0x43f4a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x43f34c` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x1000027f, 4), (register, 0x18, 4)` | Integer addition |
| 189 | `0x43f34c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 190 | `0x43f34c` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xc196fc, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x43f34c` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| 192 | `0x43f34c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x43f34f` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (register, 0x18, 4)` | Integer addition |
| 194 | `0x43f34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x43f34f` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xc196f8, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x43f34f` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| 197 | `0x43f34f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x43f355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x43f355` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x43f358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x43f362` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x43f36a` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 203 | `0x43f36a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x43f36d` | **CBRANCH** | `` | `(ram, 0x43f372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x43f36f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x43f372` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x43f372` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x43f378` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x43f37d` | **CALL** | `(unique, 0x10000293, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 210 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43f37d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43f37d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43f37d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x43f382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x43f388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x43f388` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x43f38f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x43f38f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x43f395` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 232 | `0x43f398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x43f39e` | **CBRANCH** | `` | `(ram, 0x43f3a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x43f3a0` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 235 | `0x43f3a0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x43f3a3` | **BRANCH** | `` | `(ram, 0x43f3a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x43f3a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x43f3a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x43f3a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x43f3ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43ea90, 8), (register, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 241 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43f3ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x43f3ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x43f3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x43f3b8` | **CBRANCH** | `` | `(ram, 0x43f4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x43f3be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x43f3be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x43f3be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x43f3be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x43f3c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x43f3c3` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 275 | `0x43f3c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x43f3c6` | **CBRANCH** | `` | `(ram, 0x43f3cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x43f3c8` | **PTRADD** | `(unique, 0x1000029f, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x43f3c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x43f3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x43f3cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x43f3cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x43f3ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x43f3d0` | **CBRANCH** | `` | `(ram, 0x43f3d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x43f3d2` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 285 | `0x43f3d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x43f3d5` | **BRANCH** | `` | `(ram, 0x43f3da, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x43f3d7` | **PTRADD** | `(unique, 0x100002a3, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x43f3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x43f3da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 290 | `0x43f3da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x43f3dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 292 | `0x43f3dc` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 293 | `0x43f3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x43f3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x43f3e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x43f3e5` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 297 | `0x43f3e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x43f3ec` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x43f3f8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 300 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000114, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000120, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x43f3f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x43f3f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x43f40b` | **CALL** | `(unique, 0x100002ab, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 316 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x43f40b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x43f40b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x43f40b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x43f410` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 333 | `0x43f419` | **CALL** | `(unique, 0x100002b5, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 334 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x43f419` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x43f419` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43f419` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x43f41e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 351 | `0x43f426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x43f444` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 353 | `0x43f444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x43f444` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4), (st...` | Indirect (virtual/computed) function call |
| 355 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x43f444` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43f444` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43f444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x43f44f` | **CALL** | `` | `(ram, 0x601640, 8), (const, 0x0, 4)` | Direct function call |
| 372 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x43f44f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x43f44f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x43f458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x43f458` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x43f45b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x43f45f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 391 | `0x43f45f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x43f45f` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x43f465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 394 | `0x43f465` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x43f465` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x43f46b` | **CBRANCH** | `` | `(ram, 0x43f475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x43f46e` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 398 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x43f46e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x43f46e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x43f473` | **BRANCH** | `` | `(ram, 0x43f47c, 1)` | Unconditional jump to target address |
| | | | | | |
| 414 | `0x43f479` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 415 | `0x43f479` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x43f479` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x43f47c` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002cf, 4), (const, 0x2f, 4)` | Integer addition |
| 418 | `0x43f47c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x43f47c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x43f47c` | **CAST** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 435 | `0x43f47c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x43f483` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (const, 0x2f, 4)` | Integer addition |
| 437 | `0x43f483` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 438 | `0x43f483` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 439 | `0x43f483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x43f486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 441 | `0x43f486` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x1e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x43f48c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 443 | `0x43f48c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x1e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x43f492` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000213, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x43f492` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x43f496` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 461 | `0x43f49e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 462 | `0x43f49e` | **CBRANCH** | `` | `(ram, 0x43f240, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 463 | `0x43f49e` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x43f4ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 465 | `0x43f4ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 466 | `0x43f4ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 467 | `0x43f4ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |