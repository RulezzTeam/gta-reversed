# P-code Listing: `FUN_0055c990`

> **Function:** `FUN_0055c990` | **Entry:** `0x55c990` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055c470` | `0x55c470` | — | [method.md](../FUN_0055c470_0x55c470/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c9af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x55c9af` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55c9af` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55c9af` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55c9af` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x55c9af` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55c9af` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x55c9b5` | **CALL** | `` | `(ram, 0x55c470, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55c9b5` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x55c9ba` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(ram, 0xb794e4, 4)` | P-code operation |
| | | | | | |
| 15 | `0x55c9c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794e4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x55c9ca` | **CBRANCH** | `` | `(ram, 0x55c9d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x55c9cc` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x10000097, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x55c9d2` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x55c9d8` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(ram, 0xb78f98, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x55c9de` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x55c9e5` | **CBRANCH** | `` | `(ram, 0x55ca14, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x55c9f0` | **COPY** | `(ram, 0xb794e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x55c9fa` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x16, 4), (ram, 0xb78f14, 4)` | Direct function call |
| 24 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55c9fa` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x55ca0a` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x16, 4), (r...` | Direct function call |
| 31 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x55ca0a` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x55ca12` | **BRANCH** | `` | `(ram, 0x55ca31, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x55ca26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 39 | `0x55ca26` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x55ca26` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x55ca26` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x55ca26` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x55ca26` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x55ca26` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x55ca2b` | **INT_ADD** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 46 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (ram, 0xb78f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (ram, 0xb78f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (ram, 0xb78f98, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (ram, 0xb78fc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x55ca31` | **MULTIEQUAL** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (ram, 0xb794e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x55ca35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x55ca37` | **CBRANCH** | `` | `(ram, 0x55cab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x55ca3e` | **INT2FLOAT** | `(unique, 0x100000b5, 4)` | `(ram, 0xb794e8, 4)` | P-code operation |
| | | | | | |
| 55 | `0x55ca44` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794e8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 56 | `0x55ca46` | **CBRANCH** | `` | `(ram, 0x55ca4e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x55ca48` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000b5, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x55ca4e` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x55ca54` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(ram, 0xb78fc0, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x55ca5a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a9, 4), (unique, 0x100000a5, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x55ca61` | **CBRANCH** | `` | `(ram, 0x55ca96, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x55ca6f` | **COPY** | `(ram, 0xb794e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x55ca79` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xe1, 4), (ram, 0xb78f38, 4)` | Direct function call |
| 64 | `0x55ca79` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55ca79` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x55ca79` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55ca79` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55ca79` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55ca79` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x55ca8c` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0xe1, 4), (r...` | Direct function call |
| 71 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x55ca8c` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x55ca95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x55ca95` | **COPY** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4)` | Direct copy/assignment of a value |
| 79 | `0x55ca95` | **COPY** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4)` | Direct copy/assignment of a value |
| 80 | `0x55ca95` | **COPY** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4)` | Direct copy/assignment of a value |
| 81 | `0x55ca95` | **COPY** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4)` | Direct copy/assignment of a value |
| 82 | `0x55ca95` | **COPY** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4)` | Direct copy/assignment of a value |
| 83 | `0x55ca95` | **COPY** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x55caa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x55caa8` | **INDIRECT** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x55caa8` | **INDIRECT** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x55caa8` | **INDIRECT** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55caa8` | **INDIRECT** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55caa8` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55caa8` | **INDIRECT** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x55caad` | **INT_ADD** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 92 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4), (ram, 0xb78f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4), (ram, 0xb78f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4), (ram, 0xb78f98, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4), (ram, 0xb78fc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x55cab3` | **MULTIEQUAL** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4), (ram, 0xb794e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x55cab4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x55cab4` | **COPY** | `(ram, 0xb78f14, 4)` | `(ram, 0xb78f14, 4)` | Direct copy/assignment of a value |
| 100 | `0x55cab4` | **COPY** | `(ram, 0xb78f38, 4)` | `(ram, 0xb78f38, 4)` | Direct copy/assignment of a value |
| 101 | `0x55cab4` | **COPY** | `(ram, 0xb78f98, 4)` | `(ram, 0xb78f98, 4)` | Direct copy/assignment of a value |
| 102 | `0x55cab4` | **COPY** | `(ram, 0xb78fc0, 4)` | `(ram, 0xb78fc0, 4)` | Direct copy/assignment of a value |
| 103 | `0x55cab4` | **COPY** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4)` | Direct copy/assignment of a value |
| 104 | `0x55cab4` | **COPY** | `(ram, 0xb794e8, 4)` | `(ram, 0xb794e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |