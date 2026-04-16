# P-code Listing: `FUN_006098f0`

> **Function:** `FUN_006098f0` | **Entry:** `0x6098f0` | **Total ops:** 367

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |
| `FUN_005df090` | `0x5df090` | — | [method.md](../FUN_005df090_0x5df090/method.md) | No |
| `FUN_00732ac0` | `0x732ac0` | — | [method.md](../FUN_00732ac0_0x732ac0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_005a7950` | `0x5a7950` | — | [method.md](../FUN_005a7950_0x5a7950/method.md) | No |
| `FUN_005a81b0` | `0x5a81b0` | — | [method.md](../FUN_005a81b0_0x5a81b0/method.md) | No |
| `FUN_00609650` | `0x609650` | — | [method.md](../FUN_00609650_0x609650/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004d3a30` | `0x4d3a30` | — | [method.md](../FUN_004d3a30_0x4d3a30/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6098f5` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x6098f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6098f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6098fb` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x6098fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6098fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x609905` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 7 | `0x609905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x609905` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x60990d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf5f66f3, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 10 | `0x609910` | **CBRANCH** | `` | `(ram, 0x609922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x609912` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 12 | `0x609912` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x609912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x609915` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f5f66f3, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x609920` | **CBRANCH** | `` | `(ram, 0x60994d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x609935` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50a850, 8)` | Direct function call |
| 17 | `0x609935` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x60993a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x60993c` | **CBRANCH** | `` | `(ram, 0x60994d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x609940` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df090, 8)` | Direct function call |
| 21 | `0x609940` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x609945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x609947` | **CBRANCH** | `` | `(ram, 0x609a1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x60994d` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| 25 | `0x60994d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x60994d` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x60994d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x609953` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x609955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x609957` | **CBRANCH** | `` | `(ram, 0x609989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x60995a` | **CALL** | `(unique, 0x1000025e, 4)` | `(ram, 0x732ac0, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x60995a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60995a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x609964` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x609966` | **CBRANCH** | `` | `(ram, 0x609989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x609968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x60996d` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x60996d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x60996d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x60996d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x60996d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x609970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x609972` | **CBRANCH** | `` | `(ram, 0x609989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x609974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x609974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x609977` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x60997a` | **CBRANCH** | `` | `(ram, 0x609a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x609980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x609983` | **CBRANCH** | `` | `(ram, 0x609a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x609989` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x609989` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x60998f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 53 | `0x60998f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x609994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x609996` | **CBRANCH** | `` | `(ram, 0x6099a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x609998` | **COPY** | `(register, 0x0, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x60999d` | **BRANCH** | `` | `(ram, 0x609a44, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6099a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6099a5` | **CBRANCH** | `` | `(ram, 0x609a0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6099a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x6099aa` | **CBRANCH** | `` | `(ram, 0x609a0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6099ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x6099af` | **CBRANCH** | `` | `(ram, 0x609a0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6099b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6099b4` | **CBRANCH** | `` | `(ram, 0x609a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6099b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x6099b9` | **CBRANCH** | `` | `(ram, 0x609a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6099bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6099be` | **CBRANCH** | `` | `(ram, 0x609a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6099c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x6099c3` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6099c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x6099c8` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6099ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x6099cd` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6099cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x19, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x6099d2` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6099d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x6099d7` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6099d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x6099dc` | **CBRANCH** | `` | `(ram, 0x6099fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6099e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a7950, 8)` | Direct function call |
| 83 | `0x6099e7` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x6099ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x6099ee` | **CBRANCH** | `` | `(ram, 0x6099f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6099f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6099f5` | **BRANCH** | `` | `(ram, 0x609a44, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x6099f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6099fc` | **BRANCH** | `` | `(ram, 0x609a1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x6099fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x609a03` | **BRANCH** | `` | `(ram, 0x609a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x609a05` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x609a0a` | **BRANCH** | `` | `(ram, 0x609a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x609a0c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x609a11` | **BRANCH** | `` | `(ram, 0x609a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x609a13` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x609a18` | **BRANCH** | `` | `(ram, 0x609a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x609a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x609a1d` | **CBRANCH** | `` | `(ram, 0x609a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x609a1f` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 101 | `0x609a1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x609a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 103 | `0x609a1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x609a1f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x609a1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x609a26` | **CBRANCH** | `` | `(ram, 0x609a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x609a28` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 108 | `0x609a28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x609a28` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x609a28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x609a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 112 | `0x609a2c` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x609a2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x609a33` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 115 | `0x609a33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x609a33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x609a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x609a39` | **CBRANCH** | `` | `(ram, 0x609a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x609a3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a81b0, 8)` | Direct function call |
| 120 | `0x609a3b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x609a3b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x609a3b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x609a40` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffca, 4)` | Integer addition |
| 124 | `0x609a40` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 125 | `0x609a44` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 126 | `0x609a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x609a44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x609a44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x609a44` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x609a44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x609a4a` | **CBRANCH** | `` | `(ram, 0x609a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x609a4e` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 133 | `0x609a4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x609a4e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x609a4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x609a54` | **CALL** | `` | `(ram, 0x609650, 8)` | Direct function call |
| 137 | `0x609a54` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x609a59` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 139 | `0x609a59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x609a59` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 141 | `0x609a59` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x609a59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x609a60` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x609a63` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 145 | `0x609a63` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 146 | `0x609a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x609a63` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x609a6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 149 | `0x609a6d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x609a74` | **CALL** | `(unique, 0x10000282, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 151 | `0x609a74` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x609a74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x609a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x609a7b` | **COPY** | `(unique, 0x10000208, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x609a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x609a84` | **COPY** | `(unique, 0x1000021a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x609a88` | **CBRANCH** | `` | `(ram, 0x609c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x609a8e` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 159 | `0x609a8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x609a8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x609a94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x609a94` | **INT_AND** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x609a97` | **CBRANCH** | `` | `(ram, 0x609c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x609a9d` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000028a, 4), (const, 0x6e, 4)` | Integer addition |
| 165 | `0x609a9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x609a9d` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 167 | `0x609a9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x609aa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x609aa2` | **CBRANCH** | `` | `(ram, 0x609b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x609aa8` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 171 | `0x609aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x609aa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x609aae` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x609ab1` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 175 | `0x609ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x609ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x609ab4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 178 | `0x609abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x609abd` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x609abd` | **INT_MULT** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer multiplication |
| 181 | `0x609abd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000022f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x609ac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x609ac5` | **CBRANCH** | `` | `(ram, 0x609b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x609ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x609ad6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 186 | `0x609ad6` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 187 | `0x609ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 188 | `0x609ad6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x609ad9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x609adb` | **CBRANCH** | `` | `(ram, 0x609aec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x609ade` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 192 | `0x609ade` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x609ae4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 194 | `0x609ae4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x609aec` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 196 | `0x609aec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x609aec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x609aec` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x609aec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x609af1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 201 | `0x609af7` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 202 | `0x609afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x609afd` | **CBRANCH** | `` | `(ram, 0x609b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x609aff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 205 | `0x609b08` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 206 | `0x609b08` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x609b10` | **BRANCH** | `` | `(ram, 0x609b3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x609b12` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 209 | `0x609b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x609b12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x609b18` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 212 | `0x609b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x609b18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x609b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x609b1b` | **CBRANCH** | `` | `(ram, 0x609b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x609b1e` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 217 | `0x609b1e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x609b23` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 219 | `0x609b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x609b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x609b2c` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 222 | `0x609b2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x609b2c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x609b2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x609b2f` | **BRANCH** | `` | `(ram, 0x609b3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x609b31` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 227 | `0x609b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x609b31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x609b37` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 230 | `0x609b37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x609b37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x609b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x609b3a` | **CBRANCH** | `` | `(ram, 0x609b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x609b3c` | **COPY** | `(unique, 0x10000206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x609b3e` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4), (const, 0x72d, 4)` | Integer addition |
| 236 | `0x609b3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x609b3e` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x609b3e` | **MULTIEQUAL** | `(unique, 0x10000204, 1)` | `(unique, 0x10000208, 1), (register, 0x206, 1), (register,...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x609b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x609b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x609b46` | **CBRANCH** | `` | `(ram, 0x609c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x609b4c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x609b4f` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 244 | `0x609b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x609b4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x609b55` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 247 | `0x609b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x609b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x609b58` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 250 | `0x609b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x609b61` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x609b61` | **INT_MULT** | `(unique, 0x10000237, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Integer multiplication |
| 253 | `0x609b61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000237, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x609b67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x609b69` | **CBRANCH** | `` | `(ram, 0x609bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x609b6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x609b7d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 258 | `0x609b7d` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 259 | `0x609b7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 260 | `0x609b7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x609b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x609b82` | **CBRANCH** | `` | `(ram, 0x609b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x609b85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 264 | `0x609b85` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x609b8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 266 | `0x609b8b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x609b93` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 268 | `0x609b93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x609b93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x609b93` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x609b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x609b98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 273 | `0x609b9e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 274 | `0x609ba1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x609ba4` | **CBRANCH** | `` | `(ram, 0x609c34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x609baa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 277 | `0x609bb3` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 278 | `0x609bb3` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x609bbb` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x609bbb` | **BOOL_NEGATE** | `(unique, 0x10000205, 1)` | `(unique, 0x10000204, 1)` | Boolean NOT (logical negation) |
| 281 | `0x609bbb` | **MULTIEQUAL** | `(unique, 0x10000218, 1)` | `(unique, 0x1000021a, 1), (register, 0x206, 1), (register,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x609bbd` | **CBRANCH** | `` | `(ram, 0x609bf2, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x609bbf` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 284 | `0x609bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x609bbf` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x609bbf` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(unique, 0x10000218, 1), (unique, 0x10000217, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x609bbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x609bc5` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 289 | `0x609bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x609bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x609bc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x609bca` | **CBRANCH** | `` | `(ram, 0x609bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x609bd5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 294 | `0x609bd5` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 295 | `0x609bd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 296 | `0x609bd5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x609bd8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 298 | `0x609bdd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 299 | `0x609be1` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| 300 | `0x609be1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x609be6` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 302 | `0x609be6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x609be6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x609bef` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 305 | `0x609bef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x609bef` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x609bef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x609bf2` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x609bf2` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x10000218, 1), (unique, 0x10000216, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x609bf9` | **CBRANCH** | `` | `(ram, 0x609c2f, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x609bfb` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 312 | `0x609bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x609bfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x609c01` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 315 | `0x609c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x609c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x609c04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x609c06` | **CBRANCH** | `` | `(ram, 0x609c2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x609c11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 320 | `0x609c11` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 321 | `0x609c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 322 | `0x609c11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x609c14` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 324 | `0x609c1a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 325 | `0x609c1e` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x8, 4)` | Direct function call |
| 326 | `0x609c1e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x609c23` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 328 | `0x609c23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x609c23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x609c2c` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 331 | `0x609c2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x609c2c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x609c2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x609c2f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x609c33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 336 | `0x609c33` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x609c34` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 338 | `0x609c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x609c34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x609c3a` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 341 | `0x609c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x609c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 343 | `0x609c3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x609c3d` | **CBRANCH** | `` | `(ram, 0x609bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x609c44` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 346 | `0x609c44` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x609c49` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 348 | `0x609c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x609c49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x609c52` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 351 | `0x609c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 352 | `0x609c52` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x609c52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x609c55` | **BRANCH** | `` | `(ram, 0x609bbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x609c5a` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 356 | `0x609c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x609c5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x609c60` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 359 | `0x609c60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x609c60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x609c60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x609c63` | **CBRANCH** | `` | `(ram, 0x609bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x609c69` | **COPY** | `(unique, 0x10000219, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x609c6e` | **BRANCH** | `` | `(ram, 0x609bbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x609c73` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x609c78` | **BRANCH** | `` | `(ram, 0x609bbf, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |