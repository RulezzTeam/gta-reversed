# P-code Listing: `FUN_00531140`

> **Function:** `FUN_00531140` | **Entry:** `0x531140` | **Total ops:** 351

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00747cd0` | `0x747cd0` | — | [method.md](../FUN_00747cd0_0x747cd0/method.md) | No |
| `FUN_0052ddb0` | `0x52ddb0` | — | [method.md](../FUN_0052ddb0_0x52ddb0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0052f7b0` | `0x52f7b0` | — | [method.md](../FUN_0052f7b0_0x52f7b0/method.md) | No |
| `FUN_0052fab0` | `0x52fab0` | — | [method.md](../FUN_0052fab0_0x52fab0/method.md) | No |
| `FUN_0052f9e0` | `0x52f9e0` | — | [method.md](../FUN_0052f9e0_0x52f9e0/method.md) | No |
| `FUN_0052fa20` | `0x52fa20` | — | [method.md](../FUN_0052fa20_0x52fa20/method.md) | No |
| `FUN_0052fca0` | `0x52fca0` | — | [method.md](../FUN_0052fca0_0x52fca0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| bool | bool | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531147` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x531150` | **COPY** | `(unique, 0x1000023a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x531155` | **CALL** | `` | `(ram, 0x747cd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x531155` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x531155` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x531155` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x531162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x531164` | **CBRANCH** | `` | `(ram, 0x531174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x53116b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x53116d` | **CBRANCH** | `` | `(ram, 0x531174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x53116f` | **COPY** | `(unique, 0x10000239, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x531174` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0xb78, 4)` | Integer addition |
| 12 | `0x531174` | **MULTIEQUAL** | `(unique, 0x10000238, 1)` | `(unique, 0x1000023a, 1), (unique, 0x1000023a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x531174` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x53117e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x531186` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x531186` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x531186` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x531186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x531186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x53118a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x53118a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x531194` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52ddb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0x531194` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x531194` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x531194` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x531199` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x53119b` | **CBRANCH** | `` | `(ram, 0x53129e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5311a7` | **CBRANCH** | `` | `(ram, 0x53129e, 1), (unique, 0x10000238, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5311ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5311b3` | **CBRANCH** | `` | `(ram, 0x53129e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5311bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x5311bb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5311bb` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5311bb` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5311c2` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5311c8` | **COPY** | `(unique, 0x1000023e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5311cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 38 | `0x5311cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5311cc` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5311cc` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5311d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5311d6` | **CBRANCH** | `` | `(ram, 0x5311fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5311da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 44 | `0x5311da` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5311da` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5311da` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5311e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5311e4` | **CBRANCH** | `` | `(ram, 0x5311fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5311e6` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 50 | `0x5311e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5311e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 52 | `0x5311e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5311ed` | **CBRANCH** | `` | `(ram, 0x5311fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5311ef` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 55 | `0x5311ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x5311ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x5311ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5311f7` | **COPY** | `(unique, 0x1000021e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5311f9` | **CBRANCH** | `` | `(ram, 0x5311fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5311fb` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5311fd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x5311fd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5311fd` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5311fd` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5311fd` | **MULTIEQUAL** | `(unique, 0x1000021c, 1)` | `(unique, 0x1000021f, 1), (unique, 0x1000021f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x53120a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x53120a` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x53120a` | **INT_MULT** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 69 | `0x53120a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000258, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x531211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x531215` | **CBRANCH** | `` | `(ram, 0x531235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x531217` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x53121b` | **CBRANCH** | `` | `(ram, 0x531235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x53121d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x531221` | **CBRANCH** | `` | `(ram, 0x531235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x531223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x531227` | **CBRANCH** | `` | `(ram, 0x531235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x531229` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x53122d` | **CBRANCH** | `` | `(ram, 0x531235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x53122f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x531233` | **CBRANCH** | `` | `(ram, 0x53123a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x531235` | **COPY** | `(unique, 0x1000023d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x53123a` | **MULTIEQUAL** | `(unique, 0x1000023b, 1)` | `(unique, 0x1000023e, 1), (unique, 0x1000023d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x53123c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 85 | `0x53123c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53123c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53123c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x531246` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 89 | `0x531249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x53124b` | **CBRANCH** | `` | `(ram, 0x53129e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x531259` | **CBRANCH** | `` | `(ram, 0x531262, 1), (unique, 0x1000021c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x53125b` | **CALL** | `` | `(ram, 0x52f7b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 93 | `0x53125b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53125b` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53125b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x531260` | **BRANCH** | `` | `(ram, 0x531281, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x531262` | **CALL** | `` | `(ram, 0x52fab0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 98 | `0x531262` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x531262` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x531262` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x53126b` | **BOOL_NEGATE** | `(unique, 0x1000023c, 1)` | `(unique, 0x1000023b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 102 | `0x531273` | **CBRANCH** | `` | `(ram, 0x53127c, 1), (unique, 0x1000023c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x531275` | **CALL** | `` | `(ram, 0x52f9e0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 104 | `0x531275` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x531275` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x531275` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x53127a` | **BRANCH** | `` | `(ram, 0x53128f, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x53127c` | **CALL** | `` | `(ram, 0x52fa20, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 109 | `0x53127c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53127c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53127c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x531281` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4), (const, 0xcb0, 4)` | Integer addition |
| 113 | `0x531281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x531281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 115 | `0x531281` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x531281` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x531281` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x531281` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x531287` | **CBRANCH** | `` | `(ram, 0x53128f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x531289` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Integer addition |
| 121 | `0x531289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 122 | `0x531289` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x531289` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x531289` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x531289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x53128f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x53128f` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x53128f` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x531299` | **CALL** | `` | `(ram, 0x52fca0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 130 | `0x531299` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x531299` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x531299` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x53129e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x53129e` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x53129e` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x5312a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x5312a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52ddb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 138 | `0x5312a7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5312a7` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5312a7` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x5312ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x5312ae` | **CBRANCH** | `` | `(ram, 0x5313b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5312ba` | **CBRANCH** | `` | `(ram, 0x5313b7, 1), (unique, 0x10000238, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5312c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x5312c6` | **CBRANCH** | `` | `(ram, 0x5313b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5312ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 147 | `0x5312ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5312ce` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5312ce` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5312d9` | **COPY** | `(unique, 0x10000243, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5312de` | **COPY** | `(unique, 0x10000247, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5312e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 153 | `0x5312e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5312e3` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5312e3` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x5312eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x5312ed` | **CBRANCH** | `` | `(ram, 0x53131a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x5312f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 159 | `0x5312f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5312f1` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5312f1` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5312f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x5312fb` | **CBRANCH** | `` | `(ram, 0x53131a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5312fd` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 165 | `0x5312fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x5312fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 167 | `0x5312fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x531304` | **CBRANCH** | `` | `(ram, 0x53131a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x531306` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 170 | `0x531306` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x531306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 172 | `0x531306` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x53130e` | **COPY** | `(unique, 0x10000242, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x531313` | **CBRANCH** | `` | `(ram, 0x53131a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x531315` | **COPY** | `(unique, 0x10000241, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x53131a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x53131a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x53131a` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x53131a` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x53131a` | **MULTIEQUAL** | `(unique, 0x1000023f, 1)` | `(unique, 0x10000243, 1), (unique, 0x10000243, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x531327` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x531327` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x531327` | **INT_MULT** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 184 | `0x531327` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000260, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x53132e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x531332` | **CBRANCH** | `` | `(ram, 0x531352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x531334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x531338` | **CBRANCH** | `` | `(ram, 0x531352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x53133a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x53133e` | **CBRANCH** | `` | `(ram, 0x531352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x531340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x531344` | **CBRANCH** | `` | `(ram, 0x531352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x531346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x53134a` | **CBRANCH** | `` | `(ram, 0x531352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x53134c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x531350` | **CBRANCH** | `` | `(ram, 0x531357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x531352` | **COPY** | `(unique, 0x10000246, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x531357` | **MULTIEQUAL** | `(unique, 0x10000244, 1)` | `(unique, 0x10000247, 1), (unique, 0x10000246, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x531359` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 200 | `0x531359` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x531359` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x531359` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x531363` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 204 | `0x531366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x531368` | **CBRANCH** | `` | `(ram, 0x5313b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x531376` | **CBRANCH** | `` | `(ram, 0x53137f, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x531378` | **CALL** | `` | `(ram, 0x52f7b0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 208 | `0x531378` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x531378` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x531378` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x53137d` | **BRANCH** | `` | `(ram, 0x53139e, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x53137f` | **CALL** | `` | `(ram, 0x52fab0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 213 | `0x53137f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53137f` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53137f` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x531388` | **BOOL_NEGATE** | `(unique, 0x10000245, 1)` | `(unique, 0x10000244, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 217 | `0x531390` | **CBRANCH** | `` | `(ram, 0x531399, 1), (unique, 0x10000245, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x531392` | **CALL** | `` | `(ram, 0x52f9e0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 219 | `0x531392` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x531392` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x531392` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x531397` | **BRANCH** | `` | `(ram, 0x5313ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x531399` | **CALL** | `` | `(ram, 0x52fa20, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 224 | `0x531399` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x531399` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x531399` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x53139e` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x4, 4), (const, 0xcb8, 4)` | Integer addition |
| 228 | `0x53139e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x53139e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 230 | `0x53139e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x53139e` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x53139e` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x53139e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5313a4` | **CBRANCH** | `` | `(ram, 0x5313ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5313a6` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Integer addition |
| 236 | `0x5313a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 237 | `0x5313a6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5313a6` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5313a6` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5313a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x5313ac` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5313ac` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5313ac` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x5313b2` | **CALL** | `` | `(ram, 0x52fca0, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 245 | `0x5313b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5313b2` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5313b2` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5313b7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5313b7` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5313b7` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x5313be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52ddb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 252 | `0x5313be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5313be` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5313be` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x5313c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x5313c5` | **CBRANCH** | `` | `(ram, 0x53141f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5313c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x5313d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 259 | `0x5313d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5313d5` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5313d5` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x5313e4` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5313ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 264 | `0x5313ec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5313ec` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5313ec` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x5313f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x5313f6` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x531401` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x531403` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x531409` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0x1130, 4)` | Integer addition |
| 272 | `0x531409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x531409` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 274 | `0x531409` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x53140f` | **CBRANCH** | `` | `(ram, 0x531417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x531411` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Integer addition |
| 277 | `0x531411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 278 | `0x531411` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x531411` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x531411` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x531411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x531417` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (const, 0x1010, 4)` | Integer addition |
| 283 | `0x531417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x531417` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 285 | `0x531417` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x531417` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x531417` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x531417` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x53141d` | **BRANCH** | `` | `(ram, 0x531475, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x531422` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52ddb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 291 | `0x531422` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x531422` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x531422` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x531427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x531429` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x53142b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x531439` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 298 | `0x531439` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x531439` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x531439` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x531448` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x53144c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 303 | `0x53144c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x53144c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53144c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x531454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x531456` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x53145d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x53145f` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x531461` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x4, 4), (const, 0x1138, 4)` | Integer addition |
| 311 | `0x531461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x531461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 313 | `0x531461` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x531467` | **CBRANCH** | `` | `(ram, 0x53146f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x531469` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Integer addition |
| 316 | `0x531469` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 317 | `0x531469` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x531469` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x531469` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x531469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x53146f` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0x1018, 4)` | Integer addition |
| 322 | `0x53146f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x53146f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 324 | `0x53146f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x53146f` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x53146f` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x53146f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x531475` | **CBRANCH** | `` | `(ram, 0x53147d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x531475` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x531475` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x531475` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x531475` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x531475` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x531477` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x0, 4), (const, 0xa4, 4)` | Integer addition |
| 335 | `0x531477` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 336 | `0x531477` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x531477` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x531477` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x531477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x53147d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x53147d` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x53147d` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x531485` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x531488` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 345 | `0x531488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x531491` | **CBRANCH** | `` | `(ram, 0x531186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x53149e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x53149e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 349 | `0x53149e` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| 350 | `0x53149e` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |