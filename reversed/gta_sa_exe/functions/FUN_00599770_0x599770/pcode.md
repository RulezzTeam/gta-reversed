# P-code Listing: `FUN_00599770`

> **Function:** `FUN_00599770` | **Entry:** `0x599770` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00591d20` | `0x591d20` | — | [method.md](../FUN_00591d20_0x591d20/method.md) | No |
| `FUN_005995b0` | `0x5995b0` | — | [method.md](../FUN_005995b0_0x5995b0/method.md) | No |
| `FUN_00599210` | `0x599210` | — | [method.md](../FUN_00599210_0x599210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599775` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x599775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x599775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x599778` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x599778` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x599778` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x599778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59977d` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 8 | `0x59977d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59977d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59977d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x599781` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x599784` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x599789` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x59978e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 15 | `0x59978e` | **CBRANCH** | `` | `(ram, 0x5997b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x599790` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x59979c` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 18 | `0x5997ae` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (const, 0x2, 4),...` | Direct function call |
| | | | | | |
| 19 | `0x5997b3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5997b6` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x5997b6` | **CBRANCH** | `` | `(ram, 0x599790, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5997b8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5997bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 24 | `0x5997bf` | **CBRANCH** | `` | `(ram, 0x5997e9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5997c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5997ce` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x2, 4), (register, 0x14, 4),...` | Direct function call |
| | | | | | |
| 27 | `0x5997df` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x1c, 4), (register, 0x14,...` | Direct function call |
| | | | | | |
| 28 | `0x5997e4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5997e7` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x5997e7` | **CBRANCH** | `` | `(ram, 0x5997c1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5997f9` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x2, 4), (const, 0x2, 4), (co...` | Direct function call |
| | | | | | |
| 32 | `0x59980d` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x2, 4), (register, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 33 | `0x599821` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0x1c, 4), (const, 0x2, 4),...` | Direct function call |
| | | | | | |
| 34 | `0x599834` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 35 | `0x599839` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x599839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x599839` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x59983c` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 39 | `0x59983c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x59983c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x59983c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x599840` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 43 | `0x599840` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x599840` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x599840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x599844` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 47 | `0x599844` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x599844` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x599844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x599852` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 51 | `0x599855` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x599859` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x59985a` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 54 | `0x59985f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x599866` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 56 | `0x599866` | **CBRANCH** | `` | `(ram, 0x59987e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x599868` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x599873` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5995b0, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 59 | `0x599878` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 60 | `0x59987c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 61 | `0x59987c` | **CBRANCH** | `` | `(ram, 0x599868, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x59987e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x599885` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 64 | `0x599885` | **CBRANCH** | `` | `(ram, 0x59989c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x599887` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x599891` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5995b0, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 67 | `0x599896` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 68 | `0x59989a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 69 | `0x59989a` | **CBRANCH** | `` | `(ram, 0x599887, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x59989c` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x59989d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5998a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 73 | `0x5998a4` | **CBRANCH** | `` | `(ram, 0x5998bc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5998a6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x5998b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5995b0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| | | | | | |
| 76 | `0x5998b6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 77 | `0x5998ba` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x5998ba` | **CBRANCH** | `` | `(ram, 0x5998a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5998bc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5998c3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 81 | `0x5998c3` | **CBRANCH** | `` | `(ram, 0x5998da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5998c5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5998cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5995b0, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 84 | `0x5998d4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5998d8` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x5998d8` | **CBRANCH** | `` | `(ram, 0x5998c5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5998da` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5998e2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 89 | `0x5998e2` | **CBRANCH** | `` | `(ram, 0x5998fa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5998e4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x5998ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 92 | `0x5998f4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5998f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 94 | `0x5998f8` | **CBRANCH** | `` | `(ram, 0x5998e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5998fa` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x599901` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 97 | `0x599901` | **CBRANCH** | `` | `(ram, 0x599918, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x599903` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x59990d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 100 | `0x599912` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 101 | `0x599916` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 102 | `0x599916` | **CBRANCH** | `` | `(ram, 0x599903, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x599918` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 104 | `0x599919` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x599920` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 106 | `0x599920` | **CBRANCH** | `` | `(ram, 0x599938, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x599922` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x59992d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599210, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| | | | | | |
| 109 | `0x599932` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 110 | `0x599936` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 111 | `0x599936` | **CBRANCH** | `` | `(ram, 0x599922, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x599938` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x59993f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 114 | `0x59993f` | **CBRANCH** | `` | `(ram, 0x599956, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x599941` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x59994b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 117 | `0x599950` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 118 | `0x599954` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 119 | `0x599954` | **CBRANCH** | `` | `(ram, 0x599941, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x59995a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |