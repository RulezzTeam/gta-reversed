# P-code Listing: `FUN_01132f40`

> **Function:** `FUN_01132f40` | **Entry:** `0x1132f40` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_01132e50` | `0x1132e50` | — | [method.md](../FUN_01132e50_0x1132e50/method.md) | No |
| `FUN_0114bf80` | `0x114bf80` | — | [method.md](../FUN_0114bf80_0x114bf80/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `FUN_0115d944` | `0x115d944` | — | [method.md](../FUN_0115d944_0x115d944/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| double | double | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1132f6d` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1132f76` | **COPY** | `(stack, 0xffffffffffffffcc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1132f7f` | **COPY** | `(stack, 0xffffffffffffffd4, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1132f93` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x1132f97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x1132f97` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1132fa5` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 7 | `0x1132fa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x4, 4)` | Direct function call |
| 8 | `0x1132fa9` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1132fb4` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x1132fb8` | **CBRANCH** | `` | `(ram, 0x1132fcd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1132fc0` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x1132fc0` | **CBRANCH** | `` | `(ram, 0x1132fcd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1132fc5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 14 | `0x1132fcb` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x1132fcb` | **CBRANCH** | `` | `(ram, 0x1132fd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1132fcd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x153ce08, 8)` | P-code operation |
| | | | | | |
| 17 | `0x1132fd3` | **BRANCH** | `` | `(ram, 0x11331bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x1132fd8` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x1132fdc` | **CBRANCH** | `` | `(ram, 0x1132ff1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1132fe4` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0x14, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x1132fe4` | **CBRANCH** | `` | `(ram, 0x1132ff1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1132fe9` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 23 | `0x1132fef` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x1132fef` | **CBRANCH** | `` | `(ram, 0x1132ffc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1132ff1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x153ce08, 8)` | P-code operation |
| | | | | | |
| 26 | `0x1132ff7` | **BRANCH** | `` | `(ram, 0x11331bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1132fff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1133002` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1133009` | **BRANCH** | `` | `(ram, 0x1133014, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x113300e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x1133014` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1133014` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1133014` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1133017` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 35 | `0x113301d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 36 | `0x113301d` | **CBRANCH** | `` | `(ram, 0x1133045, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x113302b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x113302b` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x113302b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x113302b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x113302e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x113302e` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x113302e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 44 | `0x113302e` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x113302e` | **CAST** | `(unique, 0x100002ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x113302e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1133034` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x1133048` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x113304b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1133052` | **BRANCH** | `` | `(ram, 0x113305d, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x1133057` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x113305d` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x113305d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x113305d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x1133060` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 56 | `0x1133066` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 57 | `0x1133066` | **CBRANCH** | `` | `(ram, 0x113308e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1133074` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 59 | `0x1133074` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 60 | `0x1133074` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x1133074` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1133077` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8, 4)` | Integer multiplication |
| 63 | `0x1133077` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (unique, 0x6a00, 4)` | Integer addition |
| 64 | `0x1133077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 65 | `0x1133077` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1133077` | **CAST** | `(unique, 0x100002e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 67 | `0x1133077` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x113307d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x1133096` | **CALL** | `(unique, 0x10000272, 10)` | `(ram, 0x1132e50, 8), (register, 0x0, 4)` | Direct function call |
| 70 | `0x1133096` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1133096` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000272, 10)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x113309e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 73 | `0x11330a9` | **CALL** | `(unique, 0x1000027c, 10)` | `(ram, 0x1132e50, 8), (register, 0x0, 4)` | Direct function call |
| 74 | `0x11330a9` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11330a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000027c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x11330b1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 77 | `0x11330b6` | **CALL** | `` | `(ram, 0x114bf80, 8)` | Direct function call |
| 78 | `0x11330b6` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x11330be` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x11330c5` | **BRANCH** | `` | `(ram, 0x11330d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x11330ca` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x11330d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (unique, 0x100000db, 8)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11330d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (unique, 0x10000133, 8)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x11330d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x11330d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x11330d6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 87 | `0x11330d6` | **CBRANCH** | `` | `(ram, 0x113313a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x11330de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 89 | `0x11330de` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002ae, 4), (unique, 0x6a00, 4)` | Integer addition |
| 90 | `0x11330de` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 91 | `0x11330de` | **CAST** | `(unique, 0x100002ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 92 | `0x11330de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x11330e1` | **FLOAT_SUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x11330ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 95 | `0x11330ea` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 96 | `0x11330ea` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x11330ea` | **CAST** | `(unique, 0x100002b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 98 | `0x11330ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x11330ed` | **FLOAT_SUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x11330f0` | **FLOAT_MULT** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000eb, 8), (unique, 0x100000bb, 8)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x11330f2` | **FLOAT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000cb, 8), (stack, 0xffffffffffffffbc, 8)` | Floating-point addition |
| | | | | | |
| 102 | `0x11330fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 103 | `0x11330fe` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (unique, 0x6a00, 4)` | Integer addition |
| 104 | `0x11330fe` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x11330fe` | **CAST** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 106 | `0x11330fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1133101` | **FLOAT_SUB** | `(unique, 0x10000113, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x113310a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 109 | `0x113310a` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 110 | `0x113310a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 111 | `0x113310a` | **CAST** | `(unique, 0x100002c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x113310a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x113310d` | **FLOAT_SUB** | `(unique, 0x10000143, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x1133110` | **FLOAT_MULT** | `(unique, 0x10000123, 8)` | `(unique, 0x10000143, 8), (unique, 0x10000113, 8)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x1133112` | **FLOAT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x10000123, 8), (stack, 0xffffffffffffffcc, 8)` | Floating-point addition |
| | | | | | |
| 116 | `0x113311e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 117 | `0x113311e` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ce, 4), (unique, 0x6a00, 4)` | Integer addition |
| 118 | `0x113311e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 119 | `0x113311e` | **CAST** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 120 | `0x113311e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1133121` | **FLOAT_SUB** | `(unique, 0x1000016b, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x113312a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 123 | `0x113312a` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002d6, 4), (unique, 0x6a00, 4)` | Integer addition |
| 124 | `0x113312a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 125 | `0x113312a` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 126 | `0x113312a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x113312d` | **FLOAT_SUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x1133130` | **FLOAT_MULT** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000019b, 8), (unique, 0x1000016b, 8)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x1133132` | **FLOAT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (stack, 0xffffffffffffffd4, 8)` | Floating-point addition |
| | | | | | |
| 130 | `0x113313e` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0x113313e` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x113314a` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 133 | `0x113314a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x113315b` | **CALL** | `(unique, 0x10000286, 10)` | `(ram, 0x115d944, 8), (stack, 0xffffffffffffffbc, 8)` | Direct function call |
| 135 | `0x113315b` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113315b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000286, 10)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1133160` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 138 | `0x113316f` | **CALL** | `(unique, 0x10000290, 10)` | `(ram, 0x115d944, 8), (stack, 0xffffffffffffffcc, 8)` | Direct function call |
| 139 | `0x113316f` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x113316f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000290, 10)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1133177` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 142 | `0x1133177` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x113317a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x153ce08, 8)` | P-code operation |
| | | | | | |
| 144 | `0x1133180` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| | | | | | |
| 145 | `0x1133187` | **CBRANCH** | `` | `(ram, 0x1133191, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x1133189` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x153ce08, 8)` | P-code operation |
| | | | | | |
| 147 | `0x113318f` | **BRANCH** | `` | `(ram, 0x11331bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x113319a` | **CALL** | `(unique, 0x1000029a, 10)` | `(ram, 0x115d944, 8), (stack, 0xffffffffffffffbc, 8)` | Direct function call |
| 149 | `0x113319a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113319a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000029a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x113319f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 152 | `0x11331ae` | **CALL** | `(unique, 0x100002a4, 10)` | `(ram, 0x115d944, 8), (stack, 0xffffffffffffffcc, 8)` | Direct function call |
| 153 | `0x11331ae` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x11331ae` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x11331b6` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 156 | `0x11331b6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x11331b9` | **FLOAT2FLOAT** | `(unique, 0xb5900, 10)` | `(stack, 0xffffffffffffffd4, 8)` | P-code operation |
| 158 | `0x11331b9` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5900, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 159 | `0x11331bc` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x11331bc` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x11331c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 162 | `0x11331c0` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |