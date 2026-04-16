# P-code Listing: `FUN_00734fc0`

> **Function:** `FUN_00734fc0` | **Entry:** `0x734fc0` | **Total ops:** 133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007498e0` | `0x7498e0` | — | [method.md](../FUN_007498e0_0x7498e0/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x734fcf` | **COPY** | `(ram, 0x8d60bc, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x734fd4` | **CBRANCH** | `` | `(ram, 0x735138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x734fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x734fe0` | **CBRANCH** | `` | `(ram, 0x735138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x734fe6` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x734ff2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x735000` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x735000` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x735002` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x73500e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x73500e` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73500e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x735012` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x735012` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x735012` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x735019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x735019` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x735019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x73501c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7498e0, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x73501c` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73501c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73501c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73501c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x735025` | **INT2FLOAT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x735030` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000037, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 26 | `0x73503b` | **CBRANCH** | `` | `(ram, 0x735138, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x735041` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x73504c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x735054` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x73505c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x735064` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000d8,...` | Direct function call |
| 32 | `0x735064` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x735064` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x735064` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x735064` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x735064` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x734970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x73506f` | **FLOAT_DIV** | `(unique, 0x10000053, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000037, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x735073` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x73507f` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x735091` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x735093` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7350aa` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x7350be` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000dc,...` | Direct function call |
| 44 | `0x7350be` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000005b, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000067, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000073, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000114, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000118, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000011c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7350be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7350be` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x734ed0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7350be` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 54 | `0x7350be` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 55 | `0x7350be` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7350cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d60bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7350cd` | **CBRANCH** | `` | `(ram, 0x7350e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7350cf` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x7350cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7350cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7350d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 62 | `0x7350d3` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7350d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7350d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x7350de` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 72 | `0x7350de` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7350de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7350e6` | **BRANCH** | `` | `(ram, 0x7350fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x7350e8` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x7350e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7350e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7350eb` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 85 | `0x7350ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x7350f4` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7600, 4), (register, 0x4, 4)` | Direct function call |
| 87 | `0x7350f4` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7350f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7350fc` | **MULTIEQUAL** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (ram, 0x8d60bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7350fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7350fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x735103` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x735108` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x73510d` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 107 | `0x73510d` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73510d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x73511e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 116 | `0x73511e` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73511e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x735125` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 119 | `0x735125` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x735127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 121 | `0x735127` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x735127` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x73512d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 124 | `0x73512d` | **INDIRECT** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73512d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x735130` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x735137` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x735137` | **COPY** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x735138` | **MULTIEQUAL** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1), (ram, 0x8d60bc, 1), (ram, 0x8d60bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x735139` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x73513f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x73513f` | **COPY** | `(ram, 0x8d60bc, 1)` | `(ram, 0x8d60bc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |