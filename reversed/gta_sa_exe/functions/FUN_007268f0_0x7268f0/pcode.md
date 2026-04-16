# P-code Listing: `FUN_007268f0`

> **Function:** `FUN_007268f0` | **Entry:** `0x7268f0` | **Total ops:** 590

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00724e40` | `0x724e40` | — | [method.md](../FUN_00724e40_0x724e40/method.md) | No |
| `FUN_00722880` | `0x722880` | — | [method.md](../FUN_00722880_0x722880/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7268f1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7c760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7268f8` | **BRANCH** | `` | `(ram, 0x726900, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x726900` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x726900` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x726900` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x726900` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x726900` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x726900` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x726900` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x726900` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x726900` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x726900` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x726900` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x726900` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x726902` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x72690a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000098, 4), (const, 0xc7ca20, 4)` | Signed integer less-than (<) |
| 24 | `0x72690a` | **CBRANCH** | `` | `(ram, 0x726900, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 25 | `0x72690a` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x72690c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc80258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x726911` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x726911` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x726911` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x726911` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x726911` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x726911` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x726911` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x726911` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x726911` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x726911` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x726911` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x726911` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x726913` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x72691b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000009c, 4), (const, 0xc802e4, 4)` | Signed integer less-than (<) |
| 49 | `0x72691b` | **CBRANCH** | `` | `(ram, 0x726911, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 50 | `0x72691b` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x72691d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc802e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x726922` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x726922` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x726922` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x726922` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x726922` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x726922` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x726922` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x726922` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x726922` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x726922` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x726922` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x726922` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x726924` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x72692c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a0, 4), (const, 0xc803d8, 4)` | Signed integer less-than (<) |
| 74 | `0x72692c` | **CBRANCH** | `` | `(ram, 0x726922, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 75 | `0x72692c` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x72693d` | **COPY** | `(ram, 0xc7c6bc, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x726943` | **COPY** | `(ram, 0xc7c6c2, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x726949` | **COPY** | `(ram, 0xc7c6c6, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x72694f` | **COPY** | `(ram, 0xc7c6cc, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x726955` | **COPY** | `(ram, 0xc7c6b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x72695c` | **COPY** | `(ram, 0xc7c6ba, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x726963` | **COPY** | `(ram, 0xc7c6be, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x72696a` | **COPY** | `(ram, 0xc7c6c0, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x726971` | **COPY** | `(ram, 0xc7c6c4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x726978` | **COPY** | `(ram, 0xc7c6c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x72697f` | **COPY** | `(ram, 0xc7c6ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x726986` | **COPY** | `(ram, 0xc7c6ce, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x72698d` | **COPY** | `(ram, 0xc7c644, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x726997` | **COPY** | `(ram, 0xc7c648, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7269a1` | **COPY** | `(ram, 0xc7c668, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7269ab` | **COPY** | `(ram, 0xc7c66c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7269b5` | **COPY** | `(ram, 0xc7c68c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7269bf` | **COPY** | `(ram, 0xc7c690, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7269c9` | **COPY** | `(ram, 0xc7c6b0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7269d3` | **COPY** | `(ram, 0xc7c6b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7269dd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7ca08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x7269e2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x7269e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (ram, 0xc7c644, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (ram, 0xc7c648, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (ram, 0xc7c668, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (ram, 0xc7c66c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (ram, 0xc7c68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (ram, 0xc7c690, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (ram, 0xc7c6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (ram, 0xc7c6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (ram, 0xc7c6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (ram, 0xc7c6ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (ram, 0xc7c6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (ram, 0xc7c6be, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (ram, 0xc7c6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (ram, 0xc7c6c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (ram, 0xc7c6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (ram, 0xc7c6c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (ram, 0xc7c6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (ram, 0xc7c6ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (ram, 0xc7c6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (ram, 0xc7c6ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7269e2` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7269e2` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x7269e4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7269ec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000a4, 4), (const, 0xc7cb58, 4)` | Signed integer less-than (<) |
| 159 | `0x7269ec` | **CBRANCH** | `` | `(ram, 0x7269e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7269ec` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7269ee` | **COPY** | `(ram, 0xc7c6fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7269f4` | **COPY** | `(ram, 0xc7c6f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x7269fa` | **CALL** | `` | `(ram, 0x724e40, 8)` | Direct function call |
| 164 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7269fa` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x7269ff` | **CALL** | `` | `(ram, 0x722880, 8)` | Direct function call |
| 196 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7269ff` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x726a04` | **COPY** | `(ram, 0xc7c70c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x726a0a` | **COPY** | `(ram, 0xc7c70d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x726a10` | **COPY** | `(ram, 0xc7c710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x726a16` | **COPY** | `(ram, 0xc7c714, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x726a1c` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 232 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x726a1c` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x726a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000008c, 4)` | Direct function call |
| 264 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x726a26` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x726a26` | **COPY** | `(unique, 0x1000008c, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x726a2c` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 297 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x726a2c` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x726a39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c718, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x726a3b` | **CBRANCH** | `` | `(ram, 0x726a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x726a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000090, 4), (const, 0x0, 4)` | Direct function call |
| 331 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x726a43` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x726a43` | **COPY** | `(unique, 0x10000090, 4)` | `(const, 0x872a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x726a50` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 364 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (ram, 0xc7c644, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (ram, 0xc7c648, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (ram, 0xc7c668, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (ram, 0xc7c66c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (ram, 0xc7c68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (ram, 0xc7c690, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (ram, 0xc7c6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (ram, 0xc7c6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (ram, 0xc7c6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (ram, 0xc7c6ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (ram, 0xc7c6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (ram, 0xc7c6be, 2)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (ram, 0xc7c6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (ram, 0xc7c6c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (ram, 0xc7c6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (ram, 0xc7c6c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (ram, 0xc7c6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (ram, 0xc7c6ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (ram, 0xc7c6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (ram, 0xc7c6ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x726a50` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x726a50` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x726a5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c71c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x726a5c` | **CBRANCH** | `` | `(ram, 0x726a6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x726a5f` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c71c, 4)` | Direct function call |
| 429 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x726a5f` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x726a67` | **COPY** | `(ram, 0xc7c71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (ram, 0xc7c644, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (ram, 0xc7c648, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (ram, 0xc7c668, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (ram, 0xc7c66c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (ram, 0xc7c68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (ram, 0xc7c690, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (ram, 0xc7c6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (ram, 0xc7c6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (ram, 0xc7c6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (ram, 0xc7c6ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (ram, 0xc7c6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (ram, 0xc7c6be, 2)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (ram, 0xc7c6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (ram, 0xc7c6c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (ram, 0xc7c6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (ram, 0xc7c6c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (ram, 0xc7c6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (ram, 0xc7c6ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (ram, 0xc7c6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (ram, 0xc7c6ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x726a6d` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x726a72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c720, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 493 | `0x726a74` | **CBRANCH** | `` | `(ram, 0x726a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x726a77` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c720, 4)` | Direct function call |
| 495 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x726a77` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x726a7f` | **COPY** | `(ram, 0xc7c720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x726a85` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4), (ram, 0xc7c644, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4), (ram, 0xc7c648, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4), (ram, 0xc7c668, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4), (ram, 0xc7c66c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4), (ram, 0xc7c68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4), (ram, 0xc7c690, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4), (ram, 0xc7c6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4), (ram, 0xc7c6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2), (ram, 0xc7c6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2), (ram, 0xc7c6ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2), (ram, 0xc7c6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2), (ram, 0xc7c6be, 2)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2), (ram, 0xc7c6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2), (ram, 0xc7c6c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2), (ram, 0xc7c6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2), (ram, 0xc7c6c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2), (ram, 0xc7c6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2), (ram, 0xc7c6ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2), (ram, 0xc7c6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2), (ram, 0xc7c6ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4), (ram, 0xc7c6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4), (ram, 0xc7c710, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x726a85` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x726a8b` | **COPY** | `(ram, 0xc7c618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x726a92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 559 | `0x726a92` | **COPY** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4)` | Direct copy/assignment of a value |
| 560 | `0x726a92` | **COPY** | `(ram, 0xc7c644, 4)` | `(ram, 0xc7c644, 4)` | Direct copy/assignment of a value |
| 561 | `0x726a92` | **COPY** | `(ram, 0xc7c648, 4)` | `(ram, 0xc7c648, 4)` | Direct copy/assignment of a value |
| 562 | `0x726a92` | **COPY** | `(ram, 0xc7c668, 4)` | `(ram, 0xc7c668, 4)` | Direct copy/assignment of a value |
| 563 | `0x726a92` | **COPY** | `(ram, 0xc7c66c, 4)` | `(ram, 0xc7c66c, 4)` | Direct copy/assignment of a value |
| 564 | `0x726a92` | **COPY** | `(ram, 0xc7c68c, 4)` | `(ram, 0xc7c68c, 4)` | Direct copy/assignment of a value |
| 565 | `0x726a92` | **COPY** | `(ram, 0xc7c690, 4)` | `(ram, 0xc7c690, 4)` | Direct copy/assignment of a value |
| 566 | `0x726a92` | **COPY** | `(ram, 0xc7c6b0, 4)` | `(ram, 0xc7c6b0, 4)` | Direct copy/assignment of a value |
| 567 | `0x726a92` | **COPY** | `(ram, 0xc7c6b4, 4)` | `(ram, 0xc7c6b4, 4)` | Direct copy/assignment of a value |
| 568 | `0x726a92` | **COPY** | `(ram, 0xc7c6b8, 2)` | `(ram, 0xc7c6b8, 2)` | Direct copy/assignment of a value |
| 569 | `0x726a92` | **COPY** | `(ram, 0xc7c6ba, 2)` | `(ram, 0xc7c6ba, 2)` | Direct copy/assignment of a value |
| 570 | `0x726a92` | **COPY** | `(ram, 0xc7c6bc, 2)` | `(ram, 0xc7c6bc, 2)` | Direct copy/assignment of a value |
| 571 | `0x726a92` | **COPY** | `(ram, 0xc7c6be, 2)` | `(ram, 0xc7c6be, 2)` | Direct copy/assignment of a value |
| 572 | `0x726a92` | **COPY** | `(ram, 0xc7c6c0, 2)` | `(ram, 0xc7c6c0, 2)` | Direct copy/assignment of a value |
| 573 | `0x726a92` | **COPY** | `(ram, 0xc7c6c2, 2)` | `(ram, 0xc7c6c2, 2)` | Direct copy/assignment of a value |
| 574 | `0x726a92` | **COPY** | `(ram, 0xc7c6c4, 2)` | `(ram, 0xc7c6c4, 2)` | Direct copy/assignment of a value |
| 575 | `0x726a92` | **COPY** | `(ram, 0xc7c6c6, 2)` | `(ram, 0xc7c6c6, 2)` | Direct copy/assignment of a value |
| 576 | `0x726a92` | **COPY** | `(ram, 0xc7c6c8, 2)` | `(ram, 0xc7c6c8, 2)` | Direct copy/assignment of a value |
| 577 | `0x726a92` | **COPY** | `(ram, 0xc7c6ca, 2)` | `(ram, 0xc7c6ca, 2)` | Direct copy/assignment of a value |
| 578 | `0x726a92` | **COPY** | `(ram, 0xc7c6cc, 2)` | `(ram, 0xc7c6cc, 2)` | Direct copy/assignment of a value |
| 579 | `0x726a92` | **COPY** | `(ram, 0xc7c6ce, 2)` | `(ram, 0xc7c6ce, 2)` | Direct copy/assignment of a value |
| 580 | `0x726a92` | **COPY** | `(ram, 0xc7c6f8, 4)` | `(ram, 0xc7c6f8, 4)` | Direct copy/assignment of a value |
| 581 | `0x726a92` | **COPY** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4)` | Direct copy/assignment of a value |
| 582 | `0x726a92` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 583 | `0x726a92` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 584 | `0x726a92` | **COPY** | `(ram, 0xc7c710, 4)` | `(ram, 0xc7c710, 4)` | Direct copy/assignment of a value |
| 585 | `0x726a92` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |
| 586 | `0x726a92` | **COPY** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4)` | Direct copy/assignment of a value |
| 587 | `0x726a92` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 588 | `0x726a92` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 589 | `0x726a92` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |