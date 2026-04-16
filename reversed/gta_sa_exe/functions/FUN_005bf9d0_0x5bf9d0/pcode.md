# P-code Listing: `FUN_005bf9d0`

> **Function:** `FUN_005bf9d0` | **Entry:** `0x5bf9d0` | **Total ops:** 338

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_00600840` | `0x600840` | — | [method.md](../FUN_00600840_0x600840/method.md) | No |
| `FUN_00607a70` | `0x607a70` | — | [method.md](../FUN_00607a70_0x607a70/method.md) | No |
| `FUN_006040c0` | `0x6040c0` | — | [method.md](../FUN_006040c0_0x6040c0/method.md) | No |
| `FUN_00600530` | `0x600530` | — | [method.md](../FUN_00600530_0x600530/method.md) | No |
| `FUN_006076b0` | `0x6076b0` | — | [method.md](../FUN_006076b0_0x6076b0/method.md) | No |
| `FUN_006006b0` | `0x6006b0` | — | [method.md](../FUN_006006b0_0x6006b0/method.md) | No |
| `thunk_FUN_0040168c` | `0x607d30` | — | [method.md](../thunk_FUN_0040168c_0x607d30/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_005bb890` | `0x5bb890` | — | [method.md](../FUN_005bb890_0x5bb890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf409` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| 1 | `0x5bf409` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bf409` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5bf410` | **CALL** | `` | `(ram, 0x600840, 8)` | Direct function call |
| 4 | `0x5bf410` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bf410` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5bf415` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5bf417` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5bf420` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5bf420` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5bf420` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5bf420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5bf421` | **CALL** | `` | `(ram, 0x607a70, 8), (register, 0x18, 4)` | Direct function call |
| 13 | `0x5bf421` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bf421` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5bf429` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5bf42a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x5bf42a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5bf42b` | **CBRANCH** | `` | `(ram, 0x5bf420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5bf431` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5bf436` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5bf436` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5bf436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5bf438` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 24 | `0x5bf438` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bf438` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5bf440` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x5bf440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5bf441` | **CBRANCH** | `` | `(ram, 0x5bf436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5bf447` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5bf450` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5bf450` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5bf450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5bf452` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 34 | `0x5bf452` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bf452` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5bf45a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x5bf45a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5bf45b` | **CBRANCH** | `` | `(ram, 0x5bf450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5bf461` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5bf466` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5bf466` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5bf466` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5bf468` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 44 | `0x5bf468` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bf468` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x5bf470` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5bf470` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5bf471` | **CBRANCH** | `` | `(ram, 0x5bf466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5bf473` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5bf47d` | **CALL** | `` | `(ram, 0x6076b0, 8), (unique, 0x100002ac, 4), (unique, 0x7...` | Direct function call |
| 51 | `0x5bf47d` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bf47d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5bf47d` | **COPY** | `(unique, 0x100002ac, 4)` | `(const, 0x86ab5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5bf485` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4684f0, 8)` | Direct function call |
| 55 | `0x5bf485` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bf485` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5bf48c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xc1b4, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5bf498` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5bf49d` | **COPY** | `(unique, 0x10000338, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5bf4a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5bf4a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000338, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5bf4a0` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5bf4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5bf4a0` | **INT_SUB** | `(unique, 0x100002b8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| 65 | `0x5bf4a0` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bf4a0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5bf4a6` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 68 | `0x5bf4a6` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bf4a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5bf4ab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 71 | `0x5bf4ae` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x5bf4ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x5bf4af` | **CBRANCH** | `` | `(ram, 0x5bf4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5bf4b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5bf4c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5bf4c0` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5bf4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x5bf4c2` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 79 | `0x5bf4c2` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bf4c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5bf4ca` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x5bf4ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5bf4cb` | **CBRANCH** | `` | `(ram, 0x5bf4c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5bf4cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x5bf4d7` | **CALL** | `` | `(ram, 0x6076b0, 8), (unique, 0x100002a8, 4), (unique, 0x7...` | Direct function call |
| 86 | `0x5bf4d7` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bf4d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bf4d7` | **COPY** | `(unique, 0x100002a8, 4)` | `(const, 0x86ab50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5bf4df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4684f0, 8)` | Direct function call |
| 90 | `0x5bf4df` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bf4df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5bf4e6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xcb50, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5bf4f2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 94 | `0x5bf4f2` | **COPY** | `(unique, 0x10000334, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5bf4f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5bf4f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000334, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5bf4f7` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5bf4f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5bf4f7` | **INT_SUB** | `(unique, 0x100002d0, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| 100 | `0x5bf4f7` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bf4f7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5bf4fd` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 103 | `0x5bf4fd` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bf4fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5bf502` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 106 | `0x5bf505` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x5bf505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x5bf506` | **CBRANCH** | `` | `(ram, 0x5bf4f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5bf50c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5bf511` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5bf511` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5bf511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x5bf513` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 114 | `0x5bf513` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bf513` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5bf51b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 117 | `0x5bf51b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x5bf51c` | **CBRANCH** | `` | `(ram, 0x5bf511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x5bf51e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x5bf528` | **CALL** | `` | `(ram, 0x6076b0, 8), (unique, 0x100002a4, 4), (unique, 0x7...` | Direct function call |
| 121 | `0x5bf528` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5bf528` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5bf528` | **COPY** | `(unique, 0x100002a4, 4)` | `(const, 0x86ab44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5bf530` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4684f0, 8)` | Direct function call |
| 125 | `0x5bf530` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5bf530` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5bf537` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xd4ec, 4)` | Integer addition |
| | | | | | |
| 128 | `0x5bf543` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 129 | `0x5bf543` | **COPY** | `(unique, 0x10000330, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5bf548` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5bf548` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000330, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5bf548` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5bf548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5bf548` | **INT_SUB** | `(unique, 0x100002e8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| 135 | `0x5bf548` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x5bf548` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5bf54e` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 138 | `0x5bf54e` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5bf54e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5bf553` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 141 | `0x5bf556` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 142 | `0x5bf556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x5bf557` | **CBRANCH** | `` | `(ram, 0x5bf548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5bf55d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5bf562` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5bf562` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bf562` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x5bf564` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 149 | `0x5bf564` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5bf564` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x5bf56c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x5bf56c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x5bf56d` | **CBRANCH** | `` | `(ram, 0x5bf562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5bf56f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x5bf579` | **CALL** | `` | `(ram, 0x6076b0, 8), (unique, 0x1000029c, 4), (unique, 0x7...` | Direct function call |
| 156 | `0x5bf579` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5bf579` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5bf579` | **COPY** | `(unique, 0x1000029c, 4)` | `(const, 0x86ab38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5bf581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4684f0, 8)` | Direct function call |
| 160 | `0x5bf581` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5bf581` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5bf588` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xde88, 4)` | Integer addition |
| | | | | | |
| 163 | `0x5bf594` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x5bf599` | **COPY** | `(unique, 0x1000032c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5bf5a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5bf5a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5bf5a0` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5bf5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bf5a0` | **INT_SUB** | `(unique, 0x10000300, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| 170 | `0x5bf5a0` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x5bf5a0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000300, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5bf5a6` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 173 | `0x5bf5a6` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5bf5a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5bf5ab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 176 | `0x5bf5ae` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 177 | `0x5bf5ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x5bf5af` | **CBRANCH** | `` | `(ram, 0x5bf5a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x5bf5b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5bf5c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5bf5c0` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5bf5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x5bf5c2` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 184 | `0x5bf5c2` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5bf5c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5bf5ca` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 187 | `0x5bf5ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x5bf5cb` | **CBRANCH** | `` | `(ram, 0x5bf5c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5bf5cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x5bf5d7` | **CALL** | `` | `(ram, 0x6076b0, 8), (unique, 0x10000298, 4), (unique, 0x7...` | Direct function call |
| 191 | `0x5bf5d7` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5bf5d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5bf5d7` | **COPY** | `(unique, 0x10000298, 4)` | `(const, 0x86ab2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5bf5df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4684f0, 8)` | Direct function call |
| 195 | `0x5bf5df` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5bf5df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x5bf5e6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xe824, 4)` | Integer addition |
| | | | | | |
| 198 | `0x5bf5f2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 199 | `0x5bf5f2` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x5bf5f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5bf5f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000328, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5bf5f7` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5bf5f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5bf5f7` | **INT_SUB** | `(unique, 0x10000318, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| 205 | `0x5bf5f7` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(register, 0x10, 4), (const, 0xfffff664, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x5bf5f7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000318, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x5bf5fd` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 208 | `0x5bf5fd` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5bf5fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x5bf602` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 211 | `0x5bf605` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 212 | `0x5bf605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x5bf606` | **CBRANCH** | `` | `(ram, 0x5bf5f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5bf611` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000294, 4), (const, 0x0,...` | Direct function call |
| 215 | `0x5bf611` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5bf611` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5bf611` | **COPY** | `(unique, 0x10000294, 4)` | `(const, 0x86ab20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5bf61f` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000290, 4), (const, 0x0,...` | Direct function call |
| 219 | `0x5bf61f` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5bf61f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5bf61f` | **COPY** | `(unique, 0x10000290, 4)` | `(const, 0x86ab18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5bf62d` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x1000028c, 4), (const, 0x0,...` | Direct function call |
| 223 | `0x5bf62d` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5bf62d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5bf62d` | **COPY** | `(unique, 0x1000028c, 4)` | `(const, 0x86ab0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x5bf63b` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000288, 4), (const, 0x0,...` | Direct function call |
| 227 | `0x5bf63b` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5bf63b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5bf63b` | **COPY** | `(unique, 0x10000288, 4)` | `(const, 0x86ab00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5bf649` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000284, 4), (const, 0x0,...` | Direct function call |
| 231 | `0x5bf649` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5bf649` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5bf649` | **COPY** | `(unique, 0x10000284, 4)` | `(const, 0x86aaf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x5bf657` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000280, 4), (const, 0x0,...` | Direct function call |
| 235 | `0x5bf657` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5bf657` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5bf657` | **COPY** | `(unique, 0x10000280, 4)` | `(const, 0x86aae8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5bf668` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x1000027c, 4), (const, 0x0,...` | Direct function call |
| 239 | `0x5bf668` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5bf668` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5bf668` | **COPY** | `(unique, 0x1000027c, 4)` | `(const, 0x86aadc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x5bf676` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000278, 4), (const, 0x0,...` | Direct function call |
| 243 | `0x5bf676` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bf676` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bf676` | **COPY** | `(unique, 0x10000278, 4)` | `(const, 0x86aad0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x5bf684` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x100002a0, 4), (const, 0x1,...` | Direct function call |
| 247 | `0x5bf684` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5bf684` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5bf684` | **COPY** | `(unique, 0x100002a0, 4)` | `(const, 0x86ab38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x5bf692` | **CALL** | `` | `(ram, 0x607d30, 8), (unique, 0x10000274, 4), (const, 0x1,...` | Direct function call |
| 251 | `0x5bf692` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bf692` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bf692` | **COPY** | `(unique, 0x10000274, 4)` | `(const, 0x86aac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x5bf6a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 255 | `0x5bf6a3` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x5bf9d8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x5bf9dd, 4)` | Direct copy/assignment of a value |
| 257 | `0x5bf9d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x8bc, 4)` | Direct function call |
| 258 | `0x5bf9d8` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bf9d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x5bf9e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x5bf9e9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x5bf9f5` | **BRANCH** | `` | `(ram, 0x5bfa00, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x5bfa00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5bfa00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5bfa00` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(register, 0x0, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x5bfa06` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4), (unique, 0x1000033c, 4)` | Integer addition |
| 267 | `0x5bfa06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 268 | `0x5bfa06` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5bfa06` | **CAST** | `(unique, 0x1000033c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 270 | `0x5bfa06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5bfa0f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 272 | `0x5bfa0f` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(unique, 0x7100, 4), (unique, 0x10000344, 4)` | Integer addition |
| 273 | `0x5bfa0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x41a0000...` | Store value to memory address |
| 274 | `0x5bfa0f` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5bfa0f` | **CAST** | `(unique, 0x10000344, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 276 | `0x5bfa0f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5bfa1d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 278 | `0x5bfa1d` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(unique, 0x7100, 4), (unique, 0x1000034c, 4)` | Integer addition |
| 279 | `0x5bfa1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4170000...` | Store value to memory address |
| 280 | `0x5bfa1d` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bfa1d` | **CAST** | `(unique, 0x1000034c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 282 | `0x5bfa1d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5bfa2b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 284 | `0x5bfa2b` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x7100, 4), (unique, 0x10000354, 4)` | Integer addition |
| 285 | `0x5bfa2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x32, 1)` | Store value to memory address |
| 286 | `0x5bfa2b` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5bfa2b` | **CAST** | `(unique, 0x10000354, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 288 | `0x5bfa2b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5bfa35` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Integer addition |
| 290 | `0x5bfa35` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x7100, 4), (unique, 0x1000035c, 4)` | Integer addition |
| 291 | `0x5bfa35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x32, 1)` | Store value to memory address |
| 292 | `0x5bfa35` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bfa35` | **CAST** | `(unique, 0x1000035c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 294 | `0x5bfa35` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5bfa3f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Integer addition |
| 296 | `0x5bfa3f` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x7100, 4), (unique, 0x10000364, 4)` | Integer addition |
| 297 | `0x5bfa3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x32, 1)` | Store value to memory address |
| 298 | `0x5bfa3f` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bfa3f` | **CAST** | `(unique, 0x10000364, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 300 | `0x5bfa3f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x5bfa49` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Integer addition |
| 302 | `0x5bfa49` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x7100, 4), (unique, 0x1000036c, 4)` | Integer addition |
| 303 | `0x5bfa49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x32, 1)` | Store value to memory address |
| 304 | `0x5bfa49` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5bfa49` | **CAST** | `(unique, 0x1000036c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 306 | `0x5bfa49` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5bfa53` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 308 | `0x5bfa53` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x7100, 4), (unique, 0x10000374, 4)` | Integer addition |
| 309 | `0x5bfa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3f80000...` | Store value to memory address |
| 310 | `0x5bfa53` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bfa53` | **CAST** | `(unique, 0x10000374, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 312 | `0x5bfa53` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5bfa5d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 314 | `0x5bfa5d` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x7100, 4), (unique, 0x1000037c, 4)` | Integer addition |
| 315 | `0x5bfa5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3f80000...` | Store value to memory address |
| 316 | `0x5bfa5d` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5bfa5d` | **CAST** | `(unique, 0x1000037c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 318 | `0x5bfa5d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x5bfa67` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 320 | `0x5bfa67` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x7100, 4), (unique, 0x10000384, 4)` | Integer addition |
| 321 | `0x5bfa67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 322 | `0x5bfa67` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5bfa67` | **CAST** | `(unique, 0x10000384, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 324 | `0x5bfa67` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5bfa72` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer addition |
| 326 | `0x5bfa72` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x7100, 4), (unique, 0x1000038c, 4)` | Integer addition |
| 327 | `0x5bfa72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 328 | `0x5bfa72` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5bfa72` | **CAST** | `(unique, 0x1000038c, 4)` | `(ram, 0xc0bbec, 4)` | Type cast without changing bit representation |
| 330 | `0x5bfa72` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x5bfa76` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 332 | `0x5bfa79` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 333 | `0x5bfa79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x5bfa7a` | **CBRANCH** | `` | `(ram, 0x5bfa00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x5bfa7c` | **CALL** | `` | `(ram, 0x5bb890, 8)` | Direct function call |
| 336 | `0x5bfa7c` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5bfa7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |