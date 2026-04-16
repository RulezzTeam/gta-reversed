# P-code Listing: `FUN_007011c0`

> **Function:** `FUN_007011c0` | **Entry:** `0x7011c0` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7011c0` | **COPY** | `(unique, 0x1000011c, 4)` | `(ram, 0xc40158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7011d5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc40300, 4)` | Floating-point less-than |
| | | | | | |
| 2 | `0x7011d8` | **CBRANCH** | `` | `(ram, 0x701277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7011e4` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(ram, 0xc40300, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x7011f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x7011f0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 6 | `0x7011f8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7011fb` | **CBRANCH** | `` | `(ram, 0x701207, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7011fd` | **COPY** | `(ram, 0xc40300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x701207` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 10 | `0x701207` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x701207` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x701207` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x701207` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x701207` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x701207` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x701207` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x701207` | **MULTIEQUAL** | `(ram, 0xc40300, 4)` | `(unique, 0x100000fe, 4), (ram, 0xc40300, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x701207` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x70120c` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 20 | `0x70120c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70120c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70120c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70120c` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70120c` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70120c` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70120c` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70120c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x70121a` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 29 | `0x70121a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x70121a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x70121a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70121a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70121a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70121a` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70121a` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70121a` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70121a` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70121a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70121a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x701227` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x701227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x701227` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x701227` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x701227` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x701227` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x701227` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x701227` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x701227` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x701227` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x701227` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x701227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x701233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x701233` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x701233` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x701233` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x701233` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x701233` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x701233` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x701233` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x701233` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x70123a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x70123a` | **CBRANCH** | `` | `(ram, 0x701272, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x701240` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x701240` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (ram, 0xc40158, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (ram, 0xc4015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (ram, 0xc40160, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (ram, 0xc40300, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x701240` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x701240` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(ram, 0xc40160, 4)` | P-code operation |
| | | | | | |
| 73 | `0x701259` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(ram, 0xc4015c, 4)` | P-code operation |
| | | | | | |
| 74 | `0x701266` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 75 | `0x701266` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x701266` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x701266` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x701266` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x701266` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x701266` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x701266` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x701266` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x70126e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x70126e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x70126f` | **CBRANCH** | `` | `(ram, 0x701240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x701272` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 87 | `0x701272` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x701272` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x701272` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x701272` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x701272` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (ram, 0xc40158, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x701272` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (ram, 0xc4015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x701272` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (ram, 0xc40160, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x701272` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (ram, 0xc40300, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x701272` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x701272` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x701277` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 104 | `0x701277` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x701277` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x701277` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x701277` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x701277` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (ram, 0xc40158, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x701277` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (ram, 0xc4015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x701277` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (ram, 0xc40160, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x701277` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (ram, 0xc40300, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x701277` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x701277` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x70127c` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 121 | `0x70127c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70127c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70127c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70127c` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70127c` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70127c` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70127c` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70127c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x70128b` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 130 | `0x70128b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x70128b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x70128b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70128b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70128b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70128b` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70128b` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70128b` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70128b` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70128b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70128b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x701297` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 142 | `0x701297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x701297` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x701297` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x701297` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x701297` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x701297` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x701297` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x701297` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x701297` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x701297` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x701297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x70129a` | **INT2FLOAT** | `(unique, 0x10000114, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 154 | `0x7012ba` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 155 | `0x7012c7` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 156 | `0x7012c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7012c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7012c7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7012c7` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7012c7` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7012c7` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7012c7` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7012c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x7012d0` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 165 | `0x7012d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x7012d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7012d0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 168 | `0x7012d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7012d0` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 170 | `0x7012d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7012d0` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 172 | `0x7012d0` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7012d0` | **COPY** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4)` | Direct copy/assignment of a value |
| 174 | `0x7012d0` | **INDIRECT** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7012d0` | **COPY** | `(ram, 0xc4015c, 4)` | `(ram, 0xc4015c, 4)` | Direct copy/assignment of a value |
| 176 | `0x7012d0` | **INDIRECT** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7012d0` | **COPY** | `(ram, 0xc40160, 4)` | `(ram, 0xc40160, 4)` | Direct copy/assignment of a value |
| 178 | `0x7012d0` | **INDIRECT** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7012d0` | **COPY** | `(ram, 0xc40300, 4)` | `(ram, 0xc40300, 4)` | Direct copy/assignment of a value |
| 180 | `0x7012d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7012d0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |