# P-code Listing: `FUN_00583350`

> **Function:** `FUN_00583350` | **Entry:** `0x583350` | **Total ops:** 100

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583356` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x583358` | **CBRANCH** | `` | `(ram, 0x583361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58335a` | **COPY** | `(register, 0x0, 2)` | `(const, 0x8c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x58335f` | **BRANCH** | `` | `(ram, 0x58336c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x583367` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x583367` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x583367` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x583367` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x583367` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x583367` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x58336c` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x58336c` | **MULTIEQUAL** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (ram, 0xba67b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x58336c` | **MULTIEQUAL** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (ram, 0xba67b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x58336c` | **MULTIEQUAL** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (ram, 0xba67c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x58336c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x58336c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x583370` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x583377` | **INT2FLOAT** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x583381` | **FLOAT_SUB** | `(unique, 0x1000002f, 4)` | `(ram, 0xba67b0, 4), (unique, 0x10000047, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x583383` | **INT2FLOAT** | `(unique, 0x10000043, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 20 | `0x583389` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000043, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x58338f` | **FLOAT_MULT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000002f, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x583391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x583395` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000033, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x583398` | **CBRANCH** | `` | `(ram, 0x58339e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x58339a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000033, 4)` | Store value to memory address |
| 26 | `0x58339a` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58339a` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58339a` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58339a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58339a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x58339c` | **BRANCH** | `` | `(ram, 0x5833a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5833a0` | **MULTIEQUAL** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (ram, 0xba67b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5833a0` | **MULTIEQUAL** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (ram, 0xba67b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5833a0` | **MULTIEQUAL** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (ram, 0xba67c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5833a0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5833a0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5833a0` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 38 | `0x5833a6` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5833ae` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (ram, 0xba67b0, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x5833b4` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000008f, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5833b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 42 | `0x5833b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x5833bd` | **CBRANCH** | `` | `(ram, 0x5833c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5833bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000087, 4)` | Store value to memory address |
| 45 | `0x5833bf` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5833bf` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5833bf` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5833bf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5833bf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5833c1` | **BRANCH** | `` | `(ram, 0x5833c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x5833c5` | **MULTIEQUAL** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (ram, 0xba67b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5833c5` | **MULTIEQUAL** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (ram, 0xba67b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5833c5` | **MULTIEQUAL** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (ram, 0xba67c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5833c5` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5833c5` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5833c5` | **INT2FLOAT** | `(unique, 0x1000007f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 57 | `0x5833cf` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000007f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x5833db` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(ram, 0xba67b4, 4), (unique, 0x10000047, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x5833dd` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000077, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5833df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x5833e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000006f, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x5833e6` | **CBRANCH** | `` | `(ram, 0x5833ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5833e8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000006f, 4)` | Store value to memory address |
| 64 | `0x5833e8` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5833e8` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5833e8` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5833e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5833e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5833ea` | **BRANCH** | `` | `(ram, 0x5833ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x5833ee` | **MULTIEQUAL** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (ram, 0xba67b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5833ee` | **MULTIEQUAL** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (ram, 0xba67b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5833ee` | **MULTIEQUAL** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (ram, 0xba67c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5833ee` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5833ee` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5833ee` | **INT2FLOAT** | `(unique, 0x10000067, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 76 | `0x5833f4` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000067, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x5833fc` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x10000047, 4), (ram, 0xba67b4, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x583402` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x583404` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 80 | `0x583404` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000057, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 81 | `0x58340b` | **CBRANCH** | `` | `(ram, 0x583411, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x58340d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000057, 4)` | Store value to memory address |
| 83 | `0x58340d` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58340d` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58340d` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58340d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58340d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x583410` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x583410` | **COPY** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4)` | Direct copy/assignment of a value |
| 90 | `0x583410` | **COPY** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4)` | Direct copy/assignment of a value |
| 91 | `0x583410` | **COPY** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1)` | Direct copy/assignment of a value |
| 92 | `0x583410` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 93 | `0x583410` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x583414` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x583414` | **COPY** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4)` | Direct copy/assignment of a value |
| 96 | `0x583414` | **COPY** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4)` | Direct copy/assignment of a value |
| 97 | `0x583414` | **COPY** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1)` | Direct copy/assignment of a value |
| 98 | `0x583414` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 99 | `0x583414` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |