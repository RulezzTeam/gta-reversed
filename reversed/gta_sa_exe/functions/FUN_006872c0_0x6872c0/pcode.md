# P-code Listing: `FUN_006872c0`

> **Function:** `FUN_006872c0` | **Entry:** `0x6872c0` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |
| `FUN_0053f200` | `0x53f200` | — | [method.md](../FUN_0053f200_0x53f200/method.md) | No |
| `FUN_0053f210` | `0x53f210` | — | [method.md](../FUN_0053f210_0x53f210/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_004d6ab0` | `0x4d6ab0` | — | [method.md](../FUN_004d6ab0_0x4d6ab0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4[8] | undefined4[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6872ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 1 | `0x6872ce` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6872ce` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6872ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6872ce` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6872ce` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6872ce` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6872da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6872dc` | **CBRANCH** | `` | `(ram, 0x6872eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6872e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6872e5` | **CBRANCH** | `` | `(ram, 0x687519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6872f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x6872f2` | **CBRANCH** | `` | `(ram, 0x687341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6872f4` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 14 | `0x6872f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6872f4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 16 | `0x6872f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6872f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6872fe` | **CBRANCH** | `` | `(ram, 0x687341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x687300` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 20 | `0x687300` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x687300` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 22 | `0x687300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x687300` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x687307` | **CBRANCH** | `` | `(ram, 0x687341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x687311` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x687311` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x687311` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x687311` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x687311` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x687311` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x687311` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x687316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x687318` | **CBRANCH** | `` | `(ram, 0x687341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x68731a` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 35 | `0x68731a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x68731a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x68731a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x687321` | **CBRANCH** | `` | `(ram, 0x687341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x687323` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 40 | `0x687323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x687323` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x68732a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 43 | `0x68732a` | **CBRANCH** | `` | `(ram, 0x687341, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x68732c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 45 | `0x68732c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x68732c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x687332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x687335` | **CBRANCH** | `` | `(ram, 0x687348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x687337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x68733a` | **CBRANCH** | `` | `(ram, 0x687348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x68733c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x68733f` | **CBRANCH** | `` | `(ram, 0x687348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x687341` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x687341` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x687341` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x687341` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x687341` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x687341` | **MULTIEQUAL** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (ram, 0xc19664, 4), (ram, 0xc19664, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x687343` | **CALL** | `` | `(ram, 0x53f200, 8)` | Direct function call |
| 60 | `0x687343` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x687343` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x687343` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x687343` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x687343` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x687343` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x687348` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x687348` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x687348` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x687348` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x687348` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x687348` | **MULTIEQUAL** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (ram, 0xc19664, 4), (ram, 0xc19664, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x687349` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x687349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x687349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x687351` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x687356` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x105, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x68735e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x687362` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x106, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x68736a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x68736e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x107, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x687376` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x68737a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x687382` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x68738c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53f210, 8)` | Direct function call |
| 85 | `0x68738c` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x68738c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x68738c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x68738c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x68738c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x68738c` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x68738c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x68738c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x68738c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x68738c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x68738c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x68738c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x68738c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x68738c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x687399` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x2711, 4)` | Signed integer less-than (<) |
| 100 | `0x687399` | **CBRANCH** | `` | `(ram, 0x6874c0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x68739f` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 102 | `0x68739f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x68739f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6873a2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 105 | `0x6873aa` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 106 | `0x6873aa` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6873aa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6873aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6873aa` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6873aa` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6873aa` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6873aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6873aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6873aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6873aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6873aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6873aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6873aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6873aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6873af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x6873af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6873af` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x6873b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x6873b7` | **CBRANCH** | `` | `(ram, 0x687518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6873bd` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 126 | `0x6873bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x6873bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6873c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 129 | `0x6873c1` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6873c1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6873c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6873c1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6873c1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6873c1` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6873c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6873c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6873c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6873c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6873c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6873c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6873c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6873c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6873cb` | **INT_NOTEQUAL** | `(unique, 0x10000144, 1)` | `(unique, 0x10000145, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x6873cd` | **CBRANCH** | `` | `(ram, 0x68740d, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000014d, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000015a, 4)` | `(ram, 0xc19664, 4), (ram, 0xc19664, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x10000176, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6873cd` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x6873d0` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000145, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x6873d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6873d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6873d3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff4b15c0, 4)` | Integer addition |
| | | | | | |
| 164 | `0x6873e0` | **INT_SDIV** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Signed integer division |
| | | | | | |
| 165 | `0x6873ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0x6873ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 167 | `0x6873ea` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0xb5d4b4, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x6873ea` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6873ef` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x10000128, 4)` | Signed integer less-than-or-equal (<=) |
| 170 | `0x6873ef` | **CBRANCH** | `` | `(ram, 0x6873fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x6873f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x6873f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 173 | `0x6873f1` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0xb5d4b8, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x6873f1` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6873f4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 176 | `0x6873f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000128, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 177 | `0x6873f8` | **CBRANCH** | `` | `(ram, 0x687518, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x6873ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ab0, 8), (unique, 0x10000145, 4)` | Direct function call |
| 179 | `0x6873ff` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(unique, 0x10000149, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6873ff` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(unique, 0x1000014d, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6873ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000014e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6873ff` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(unique, 0x10000152, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6873ff` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(unique, 0x10000156, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6873ff` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(unique, 0x1000015a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6873ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000162, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6873ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000166, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6873ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000016a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6873ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000016e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6873ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000172, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6873ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000176, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6873ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000017a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6873ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x68740d` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 194 | `0x68740d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x68740d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise AND |
| 196 | `0x68740d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x68740d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x687414` | **CBRANCH** | `` | `(ram, 0x687518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x687422` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x1000015a, 4)` | Integer subtraction |
| | | | | | |
| 200 | `0x68742a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4e20, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 201 | `0x68742a` | **CBRANCH** | `` | `(ram, 0x687518, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x687430` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(unique, 0x10000149, 4), (ram, 0x8d2fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x687430` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(unique, 0x1000014d, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x687430` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000014e, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x687430` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(unique, 0x10000152, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x687430` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(unique, 0x10000156, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x687430` | **MULTIEQUAL** | `(ram, 0xc19664, 4)` | `(unique, 0x1000015a, 4), (ram, 0xc19664, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x687430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000162, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x687430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000166, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x687430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000016a, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x687430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000016e, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x687430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000172, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x687430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000176, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x687430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000017a, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x687430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017e, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x687434` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 217 | `0x687434` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x687434` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x687434` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x687434` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x687434` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x687434` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x687434` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x687434` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x687434` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x687434` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x687434` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x687434` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x687434` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x687434` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x687443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2fec, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x687445` | **CBRANCH** | `` | `(ram, 0x687430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x687447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x687447` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x687447` | **INT_MULT** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 236 | `0x687447` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x68744b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 238 | `0x68744b` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x68744b` | **INT_MULT** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 240 | `0x68744b` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000206, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x68744b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001fe, 4), (unique, 0x1000020a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x68744f` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 243 | `0x68744f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x68744f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x68745a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 246 | `0x68745a` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x68745a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x68745a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x68745a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x68745a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x68745a` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x68745a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x68745a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x68745a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x68745a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x68745a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x68745a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x68745a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x68745a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x68745f` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 261 | `0x68745f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x68745f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 263 | `0x68745f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 264 | `0x68745f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x68745f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x68745f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x68745f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x68745f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x687474` | **CALL** | `(unique, 0x10000262, 10)` | `(ram, 0x558e40, 8), (const, 0x12f, 4)` | Direct function call |
| 270 | `0x687474` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(unique, 0x10000212, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x687474` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x687474` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x687474` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x687474` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x687474` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(unique, 0x10000216, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x687474` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x687474` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x687474` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x687474` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x687474` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x687474` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x687474` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x687474` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x687474` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x687474` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x687474` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000262, 10)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x687479` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 288 | `0x687479` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 289 | `0x687487` | **CBRANCH** | `` | `(ram, 0x687518, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x687497` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x124f80, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 291 | `0x687497` | **CBRANCH** | `` | `(ram, 0x687518, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x6874b1` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x150, 4), (const, 0x0, 4), (...` | Direct function call |
| 293 | `0x6874b1` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6874b1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6874b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6874b1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6874b1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6874b1` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6874b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6874b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6874b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6874b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6874b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6874b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6874b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6874b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x6874bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 308 | `0x6874bd` | **COPY** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4)` | Direct copy/assignment of a value |
| 309 | `0x6874bd` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 310 | `0x6874bd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 311 | `0x6874bd` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 312 | `0x6874bd` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 313 | `0x6874bd` | **COPY** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x6874c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 315 | `0x6874c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x6874c0` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x6874c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x6874c5` | **CBRANCH** | `` | `(ram, 0x68750e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x6874c7` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 320 | `0x6874c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x6874c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x6874ca` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 323 | `0x6874d0` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 324 | `0x6874d0` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6874d0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6874d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6874d0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6874d0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6874d0` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6874d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6874d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6874d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6874d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6874d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6874d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6874d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6874d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x6874d5` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 339 | `0x6874d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6874d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6874d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 342 | `0x6874d9` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6874d9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6874d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6874d9` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6874d9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6874d9` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6874d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6874d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6874d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6874d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6874d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6874d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6874d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6874d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x6874e1` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x6874e3` | **CBRANCH** | `` | `(ram, 0x68750e, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001bd, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(ram, 0xc19664, 4), (ram, 0xc19664, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6874e3` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x6874f2` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x100001b5, 4), (const, 0x2e, 4)` | Integer addition |
| 374 | `0x6874f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6874f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6874f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000142, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 377 | `0x6874f9` | **INT_AND** | `(unique, 0x10000142, 2)` | `(unique, 0x17100, 2), (const, 0x200, 2)` | Bitwise AND |
| | | | | | |
| 378 | `0x6874fc` | **CBRANCH** | `` | `(ram, 0x687501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x6874fe` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001b5, 4), (const, 0x1c, 4)` | Integer addition |
| 380 | `0x6874fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 381 | `0x6874fe` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(unique, 0x100001b9, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6874fe` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(unique, 0x100001bd, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6874fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001be, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6874fe` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(unique, 0x100001c2, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6874fe` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(unique, 0x100001c6, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6874fe` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(unique, 0x100001ca, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6874fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x687501` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(unique, 0x100001b9, 4), (ram, 0x8d2fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x687501` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(unique, 0x100001bd, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x687501` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001be, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x687501` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(unique, 0x100001c2, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x687501` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(unique, 0x100001c6, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x687501` | **MULTIEQUAL** | `(ram, 0xc19664, 4)` | `(unique, 0x100001ca, 4), (ram, 0xc19664, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x687502` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ab0, 8), (unique, 0x100001b5, 4)` | Direct function call |
| 395 | `0x687502` | **INDIRECT** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x687502` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x687502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x687502` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x687502` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x687502` | **INDIRECT** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x687502` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001ce, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x687502` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001d2, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x687502` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001d6, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x687502` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001da, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x687502` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001de, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x687502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001e2, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x687502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001e6, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x687502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001ea, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x68750e` | **COPY** | `(ram, 0xc19664, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x68750e` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x68750e` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (unique, 0x100001bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x68750e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x68750e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x68750e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x687519` | **MULTIEQUAL** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4), (ram, 0x8d2fec, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x687519` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x687519` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x687519` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x687519` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x687519` | **MULTIEQUAL** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4), (ram, 0xc19664, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x68751f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 422 | `0x68751f` | **COPY** | `(ram, 0x8d2fec, 4)` | `(ram, 0x8d2fec, 4)` | Direct copy/assignment of a value |
| 423 | `0x68751f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 424 | `0x68751f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 425 | `0x68751f` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 426 | `0x68751f` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 427 | `0x68751f` | **COPY** | `(ram, 0xc19664, 4)` | `(ram, 0xc19664, 4)` | Direct copy/assignment of a value |
| 428 | `0x68751f` | **COPY** | `(ram, 0x8d2fec, 4)` | `(unique, 0x10000149, 4)` | Direct copy/assignment of a value |
| 429 | `0x68751f` | **COPY** | `(ram, 0xb6f065, 1)` | `(unique, 0x1000014d, 1)` | Direct copy/assignment of a value |
| 430 | `0x68751f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| 431 | `0x68751f` | **COPY** | `(ram, 0xb7cd98, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| 432 | `0x68751f` | **COPY** | `(ram, 0xb7cf28, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 433 | `0x68751f` | **COPY** | `(ram, 0xc19664, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| 434 | `0x68751f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SDIV** | Signed integer division |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |