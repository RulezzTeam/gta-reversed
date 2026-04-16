# P-code Listing: `FUN_0080f0d0`

> **Function:** `FUN_0080f0d0` | **Entry:** `0x80f0d0` | **Total ops:** 336

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805950` | `0x805950` | — | [method.md](../FUN_00805950_0x805950/method.md) | No |
| `FUN_0080f460` | `0x80f460` | — | [method.md](../FUN_0080f460_0x80f460/method.md) | No |
| `FUN_0080f540` | `0x80f540` | — | [method.md](../FUN_0080f540_0x80f540/method.md) | No |
| `FUN_0080f4b0` | `0x80f4b0` | — | [method.md](../FUN_0080f4b0_0x80f4b0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_0080f570` | `0x80f570` | — | [method.md](../FUN_0080f570_0x80f570/method.md) | No |
| `FUN_0080f690` | `0x80f690` | — | [method.md](../FUN_0080f690_0x80f690/method.md) | No |
| `FUN_0080f970` | `0x80f970` | — | [method.md](../FUN_0080f970_0x80f970/method.md) | No |
| `FUN_0080fba0` | `0x80fba0` | — | [method.md](../FUN_0080fba0_0x80fba0/method.md) | No |
| `FUN_0080fc30` | `0x80fc30` | — | [method.md](../FUN_0080fc30_0x80fc30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80f0da` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x80f0da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80f0da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80f0dd` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x80f0dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80f0dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80f0e8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x80f0f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 8 | `0x80f0f0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 9 | `0x80f0f0` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x80f0f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x80f0f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x80f0ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 13 | `0x80f0ff` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x80f0ff` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80f0ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x80f0ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x80f101` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x80f103` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x80f103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x80f10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x80f10c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x80f10e` | **CBRANCH** | `` | `(ram, 0x80f156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x80f110` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 24 | `0x80f110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x80f110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x80f117` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x80f117` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x80f117` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x80f117` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x80f119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x80f11f` | **CBRANCH** | `` | `(ram, 0x80f420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x80f125` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x80f12a` | **INT_LESS** | `(unique, 0x10000226, 1)` | `(unique, 0x10000222, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x80f12c` | **CBRANCH** | `` | `(ram, 0x80f149, 1), (unique, 0x10000226, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80f12c` | **MULTIEQUAL** | `(unique, 0x10000222, 4)` | `(unique, 0x1000022b, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80f12c` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(unique, 0x1000022f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80f12c` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 38 | `0x80f12c` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x80f12e` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000227, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x80f131` | **LOAD** | `(unique, 0x1000024f, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 41 | `0x80f131` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x80f133` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x80f137` | **CBRANCH** | `` | `(ram, 0x80f3eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x80f13d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x80f14b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x80f14e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x80f154` | **CBRANCH** | `` | `(ram, 0x80f117, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x80f15b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805950, 8), (stack, 0x4, 4)` | Direct function call |
| 49 | `0x80f15b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x80f15b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x80f162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f460, 8), (register, 0xc, 4), (register, 0x0, 4)` | Direct function call |
| 52 | `0x80f162` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x80f162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x80f167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x80f16f` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x80f16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 57 | `0x80f16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x80f172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x80f175` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x80f175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x80f175` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x80f175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80f178` | **CBRANCH** | `` | `(ram, 0x80f3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x80f17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x80f17e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x80f181` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x80f187` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x80f187` | **CBRANCH** | `` | `(ram, 0x80f308, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x80f18d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x80f191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x80f191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x80f191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x80f191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x80f191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x80f191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x80f194` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x80f194` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 78 | `0x80f194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 79 | `0x80f194` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x80f197` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x80f19a` | **CBRANCH** | `` | `(ram, 0x80f2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x80f1ab` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x80f1ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x80f1ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x80f1ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 86 | `0x80f1ae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 87 | `0x80f1b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x80f1b3` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 89 | `0x80f1b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x80f1b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x80f1b6` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 92 | `0x80f1b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x80f1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x80f1b9` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 95 | `0x80f1b9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x80f1bb` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x80f1bd` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x80f1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x80f1bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80f1c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x80f1c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x80f1c4` | **CBRANCH** | `` | `(ram, 0x80f2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x80f1ca` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x80f1cc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x80f1d0` | **CBRANCH** | `` | `(ram, 0x80f1dd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x80f1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x80f1d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x80f1d2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x80f1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x80f1d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x80f1d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x80f1d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x80f1d9` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 114 | `0x80f1d9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x80f1db` | **BRANCH** | `` | `(ram, 0x80f1df, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x80f1dd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x80f1df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 118 | `0x80f1df` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80f1df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80f1df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x80f1df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80f1df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x80f1e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f540, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 124 | `0x80f1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x80f1e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x80f1ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x80f1f2` | **CBRANCH** | `` | `(ram, 0x80f1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x80f1f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x80f1f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x80f1f7` | **BRANCH** | `` | `(ram, 0x80f1ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x80f1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80f1f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x80f1fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x80f1fc` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 135 | `0x80f1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x80f1fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x80f1ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x80f1ff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x80f201` | **CBRANCH** | `` | `(ram, 0x80f258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x80f207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x80f207` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x80f20b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x80f20b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x80f20e` | **LOAD** | `(unique, 0x1000028b, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 145 | `0x80f20e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x80f210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x80f212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x80f212` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x80f216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x80f21b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f4b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 151 | `0x80f21b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x80f21b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x80f223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x80f225` | **CBRANCH** | `` | `(ram, 0x80f2c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x80f22b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x80f22d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x80f235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x20, 4)` | Direct function call |
| 158 | `0x80f235` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x80f235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x80f23a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x80f243` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 162 | `0x80f243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x80f243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x80f243` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x80f24b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x80f257` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x80f258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x80f258` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x80f260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x80f262` | **CBRANCH** | `` | `(ram, 0x80f2af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x80f264` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x80f266` | **CBRANCH** | `` | `(ram, 0x80f2c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x80f268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x80f26e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x80f278` | **LOAD** | `(unique, 0x1000027f, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 176 | `0x80f278` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x80f27a` | **LOAD** | `(unique, 0x10000283, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x80f27a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x80f27a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x80f27d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x80f27f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x80f281` | **LOAD** | `(unique, 0x10000287, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 183 | `0x80f281` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x80f284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x80f286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x80f28c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x1d, 4), (unique, 0x17200, 4...` | Direct function call |
| 187 | `0x80f28c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x80f28c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x80f295` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x80f29a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 191 | `0x80f29a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x80f29a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x80f29a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x80f2a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x80f2ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 196 | `0x80f2af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x80f2b2` | **CBRANCH** | `` | `(ram, 0x80f2c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x80f2b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x80f2bd` | **CALL** | `` | `(ram, 0x80f570, 8), (stack, 0x4, 4), (unique, 0x6c00, 4),...` | Direct function call |
| 200 | `0x80f2bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x80f2bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x80f2c5` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 203 | `0x80f2c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x80f2c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x80f2c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x80f2c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x80f2cc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 208 | `0x80f2cd` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 209 | `0x80f2d0` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x80f2d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x80f2d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x80f2d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x80f2d9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 214 | `0x80f2db` | **CBRANCH** | `` | `(ram, 0x80f1d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x80f2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x80f2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x80f2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x80f2f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x80f2f4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 220 | `0x80f2f5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 221 | `0x80f2f8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x10000297, 4)` | Unsigned integer less-than (<) |
| 222 | `0x80f2f8` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x80f302` | **CBRANCH** | `` | `(ram, 0x80f191, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x80f308` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x80f308` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x80f30c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x80f30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x80f30e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x80f311` | **CBRANCH** | `` | `(ram, 0x80f356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x80f313` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x80f315` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x80f315` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x80f315` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x80f315` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x80f319` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 236 | `0x80f319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x80f319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x80f31c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x80f31c` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x80f31c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 241 | `0x80f31c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x80f31f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x80f321` | **CBRANCH** | `` | `(ram, 0x80f34a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x80f323` | **LOAD** | `(unique, 0x100002a3, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 245 | `0x80f323` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x80f327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x80f32f` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 248 | `0x80f32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x80f32f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x80f332` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 251 | `0x80f332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 252 | `0x80f332` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x80f335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x80f335` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x80f33a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f4b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 256 | `0x80f33a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x80f33a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x80f342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x80f344` | **CBRANCH** | `` | `(ram, 0x80f22b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x80f34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x80f34a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x80f34e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x80f34f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 264 | `0x80f352` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x80f352` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 266 | `0x80f354` | **CBRANCH** | `` | `(ram, 0x80f315, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x80f356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x80f356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x80f35a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x80f35d` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x80f360` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x80f360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x80f36d` | **CBRANCH** | `` | `(ram, 0x80f0ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x80f378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f690, 8), (stack, 0x4, 4)` | Direct function call |
| 275 | `0x80f378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x80f378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x80f380` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x80f382` | **CBRANCH** | `` | `(ram, 0x80f3b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x80f384` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x80f38a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80f970, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 281 | `0x80f38a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x80f38a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x80f392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x80f394` | **CBRANCH** | `` | `(ram, 0x80f3b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x80f396` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x80f39c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80fba0, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 287 | `0x80f39c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x80f39c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x80f3a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x80f3a6` | **CBRANCH** | `` | `(ram, 0x80f3b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x80f3ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80fc30, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 292 | `0x80f3ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x80f3ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x80f3b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x80f3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 296 | `0x80f3c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x80f3c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x20, 4)` | Direct function call |
| 298 | `0x80f3c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x80f3c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x80f3cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x80f3d6` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 302 | `0x80f3d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x80f3d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x80f3d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x80f3de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x80f3ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 307 | `0x80f3eb` | **LOAD** | `(unique, 0x10000253, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 308 | `0x80f3eb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x80f3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x80f3ef` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x80f3f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x80f3fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x1e, 4), (unique, 0x17200, 4...` | Direct function call |
| 313 | `0x80f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x80f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x80f406` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x80f40b` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 317 | `0x80f40b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x80f40b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x80f40b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x80f413` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x80f41f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 322 | `0x80f420` | **LOAD** | `(unique, 0x1000024b, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 323 | `0x80f420` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x80f422` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x80f42b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 326 | `0x80f430` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x1f, 4), (unique, 0x17200, 4...` | Direct function call |
| 327 | `0x80f430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x80f430` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x80f439` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x80f43e` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 331 | `0x80f43e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x80f43e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x80f43e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x80f446` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x80f452` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |