# P-code Listing: `FUN_0079a3ce`

> **Function:** `FUN_0079a3ce` | **Entry:** `0x79a3ce` | **Total ops:** 616

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079665b` | `0x79665b` | — | [method.md](../FUN_0079665b_0x79665b/method.md) | No |
| `FUN_00793567` | `0x793567` | — | [method.md](../FUN_00793567_0x793567/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00796f1a` | `0x796f1a` | — | [method.md](../FUN_00796f1a_0x796f1a/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_00796dfa` | `0x796dfa` | — | [method.md](../FUN_00796dfa_0x796dfa/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007994a6` | `0x7994a6` | — | [method.md](../FUN_007994a6_0x7994a6/method.md) | No |
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `FUN_007941e0` | `0x7941e0` | — | [method.md](../FUN_007941e0_0x7941e0/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |
| `FUN_007930de` | `0x7930de` | — | [method.md](../FUN_007930de_0x7930de/method.md) | No |
| `FUN_00798d2f` | `0x798d2f` | — | [method.md](../FUN_00798d2f_0x798d2f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79a3d1` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 1 | `0x79a3d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 2 | `0x79a3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x79a3d4` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 4 | `0x79a3d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 5 | `0x79a3d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x79a3d7` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 7 | `0x79a3d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 8 | `0x79a3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x79a3da` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 10 | `0x79a3da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 11 | `0x79a3da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x79a3dd` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 13 | `0x79a3dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 14 | `0x79a3dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x79a3e0` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 16 | `0x79a3e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 17 | `0x79a3e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x79a3e3` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 19 | `0x79a3e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 20 | `0x79a3e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x79a3e6` | **CBRANCH** | `` | `(ram, 0x79a883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x79a3ec` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x79a3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x79a3ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 25 | `0x79a3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x79a3f0` | **CBRANCH** | `` | `(ram, 0x79a883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x79a3f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 28 | `0x79a3fa` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x79a3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x79a3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x79a3fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x79a3ff` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 33 | `0x79a3ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 34 | `0x79a3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x79a402` | **CBRANCH** | `` | `(ram, 0x79a409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x79a404` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 37 | `0x79a404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x79a404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x79a407` | **BRANCH** | `` | `(ram, 0x79a40b, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x79a409` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x79a40b` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x79a40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x79a40b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 44 | `0x79a40b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x79a40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x79a410` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x79a411` | **CBRANCH** | `` | `(ram, 0x79a416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x79a415` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x79a416` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 50 | `0x79a416` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x79a41a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 52 | `0x79a41f` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 53 | `0x79a41f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x79a41f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x79a424` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 56 | `0x79a424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x79a424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x79a427` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x79a427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 60 | `0x79a427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x79a42e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79665b, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 62 | `0x79a433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x79a435` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 64 | `0x79a435` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x79a43b` | **CBRANCH** | `` | `(ram, 0x79a444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x79a43d` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x79a43d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 68 | `0x79a43d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x79a444` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x79a444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x79a444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 72 | `0x79a444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x79a447` | **CBRANCH** | `` | `(ram, 0x79a476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x79a449` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x79a449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x79a449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 77 | `0x79a449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x79a44c` | **CBRANCH** | `` | `(ram, 0x79a4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x79a452` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 80 | `0x79a456` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 81 | `0x79a45a` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x79a45a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x79a45a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x79a460` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793567, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 85 | `0x79a465` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x79a467` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x79a467` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x79a46d` | **CBRANCH** | `` | `(ram, 0x79a47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x79a46f` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x79a46f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 91 | `0x79a46f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x79a476` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 93 | `0x79a476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x79a476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 95 | `0x79a476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x79a479` | **CBRANCH** | `` | `(ram, 0x79a4a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x79a47b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 98 | `0x79a47f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 99 | `0x79a485` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 100 | `0x79a485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x79a485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x79a48f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79665b, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 103 | `0x79a494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x79a496` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 105 | `0x79a496` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x79a49c` | **CBRANCH** | `` | `(ram, 0x79a4a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x79a49e` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x79a49e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 109 | `0x79a49e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x79a4a5` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 111 | `0x79a4a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x79a4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 113 | `0x79a4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x79a4a8` | **CBRANCH** | `` | `(ram, 0x79a4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x79a4aa` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x79a4aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x79a4aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 118 | `0x79a4aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x79a4ad` | **CBRANCH** | `` | `(ram, 0x79a4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x79a4af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 121 | `0x79a4b3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 122 | `0x79a4bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793567, 8), (unique, 0x6600, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 123 | `0x79a4c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x79a4c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 125 | `0x79a4c2` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x79a4c8` | **CBRANCH** | `` | `(ram, 0x79a4d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x79a4ca` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x79a4ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 129 | `0x79a4ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x79a4d1` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x79a4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x79a4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 133 | `0x79a4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x79a4d4` | **CBRANCH** | `` | `(ram, 0x79a4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x79a4e5` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| | | | | | |
| 136 | `0x79a4ed` | **BRANCH** | `` | `(ram, 0x79a846, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x79a4f2` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 138 | `0x79a4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x79a4f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x79a4f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x79a4f7` | **CBRANCH** | `` | `(ram, 0x79a4fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x79a4f9` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 143 | `0x79a4f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 144 | `0x79a4f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x79a4fc` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 146 | `0x79a4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x79a4fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x79a4ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| | | | | | |
| 149 | `0x79a502` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 150 | `0x79a502` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 151 | `0x79a502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x79a505` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 153 | `0x79a508` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 154 | `0x79a508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 155 | `0x79a508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x79a50b` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 157 | `0x79a50b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x79a50b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x79a50e` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 160 | `0x79a50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x79a50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x79a511` | **BRANCH** | `` | `(ram, 0x79a6ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x79a516` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 164 | `0x79a516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x79a516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x79a519` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 167 | `0x79a519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x79a519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x79a51c` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 170 | `0x79a51c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x79a51c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x79a520` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x79a522` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 174 | `0x79a522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 175 | `0x79a522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x79a525` | **CBRANCH** | `` | `(ram, 0x79a53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 177 | `0x79a525` | **COPY** | `(unique, 0x100003bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x79a527` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x79a527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x79a527` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x79a52a` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x79a52a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x79a52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 184 | `0x79a52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x79a52e` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 186 | `0x79a52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x79a52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x79a531` | **CBRANCH** | `` | `(ram, 0x79a53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x79a531` | **COPY** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x79a535` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x79a535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 192 | `0x79a535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x79a53c` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 194 | `0x79a53c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 195 | `0x79a53c` | **COPY** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 196 | `0x79a53c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x79a53f` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x79a53f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x79a53f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x79a53f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x79a53f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x79a53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x79a543` | **CBRANCH** | `` | `(ram, 0x79a552, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x79a545` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 205 | `0x79a545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x79a545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x79a548` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 208 | `0x79a548` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x79a548` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 210 | `0x79a548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 211 | `0x79a548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x79a54c` | **CBRANCH** | `` | `(ram, 0x79a6cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x79a552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x79a554` | **CBRANCH** | `` | `(ram, 0x79a6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x79a55a` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 216 | `0x79a55a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x79a55a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x79a55d` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 219 | `0x79a55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x79a55d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x79a560` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 222 | `0x79a560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x79a560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x79a563` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 225 | `0x79a563` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x79a563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x79a566` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x79a566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x79a566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x79a56b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x79a56d` | **CBRANCH** | `` | `(ram, 0x79a577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x79a56f` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 233 | `0x79a56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x79a56f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x79a572` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x79a572` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x79a572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x79a575` | **BRANCH** | `` | `(ram, 0x79a57a, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x79a577` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x79a577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 241 | `0x79a577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x79a57c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 243 | `0x79a581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x79a584` | **CBRANCH** | `` | `(ram, 0x79a596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x79a58f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 246 | `0x79a58f` | **COPY** | `(unique, 0x1000039f, 4)` | `(const, 0x87f9f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x79a594` | **BRANCH** | `` | `(ram, 0x79a598, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x79a596` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x79a598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 250 | `0x79a598` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x79a59a` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 252 | `0x79a59a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x79a59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x79a59d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 255 | `0x79a59f` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x79a5a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 257 | `0x79a5ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x79a5af` | **CBRANCH** | `` | `(ram, 0x79a5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x79a5ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 260 | `0x79a5ba` | **COPY** | `(unique, 0x1000039b, 4)` | `(const, 0x87f9e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x79a5bf` | **BRANCH** | `` | `(ram, 0x79a5c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x79a5c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x79a5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x79a5c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x79a5c5` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 266 | `0x79a5c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x79a5c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x79a5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 269 | `0x79a5ca` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x79a5d0` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 271 | `0x79a5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x79a5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x79a5d3` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 274 | `0x79a5d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x79a5d3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 276 | `0x79a5d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 277 | `0x79a5d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x79a5d7` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 279 | `0x79a5d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x79a5d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x79a5da` | **CBRANCH** | `` | `(ram, 0x79a608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x79a5de` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 283 | `0x79a5de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x79a5de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x79a5e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 286 | `0x79a5e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x79a5ef` | **CBRANCH** | `` | `(ram, 0x79a714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x79a5f7` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x79a5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x79a5f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x79a5fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x796f1a, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 292 | `0x79a600` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 293 | `0x79a600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x79a600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x79a603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x79a605` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 297 | `0x79a605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 298 | `0x79a605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x79a608` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 300 | `0x79a608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x79a608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x79a60b` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 303 | `0x79a60b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x79a60b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 305 | `0x79a60b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x79a60b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x79a60f` | **CBRANCH** | `` | `(ram, 0x79a6a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x79a615` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x79a615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x79a615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x79a61a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 312 | `0x79a61f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x79a621` | **CBRANCH** | `` | `(ram, 0x79a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x79a629` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x79a629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x79a629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x79a62e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 318 | `0x79a633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x79a635` | **CBRANCH** | `` | `(ram, 0x79a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x79a63b` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 321 | `0x79a63b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x79a63b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x79a63e` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 324 | `0x79a63e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x79a63e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x79a641` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x79a641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x79a641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x79a646` | **CALL** | `(unique, 0x10000513, 4)` | `(ram, 0x796dfa, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 330 | `0x79a646` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x79a64d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x79a64f` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x79a65d` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 334 | `0x79a65d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x79a65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x79a660` | **CALL** | `(unique, 0x1000051b, 4)` | `(ram, 0x796f1a, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 337 | `0x79a660` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x79a667` | **LOAD** | `(unique, 0x1000051f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 339 | `0x79a667` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x79a66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 341 | `0x79a66d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 342 | `0x79a66f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x79a671` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x79a67d` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 345 | `0x79a67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x79a67d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x79a682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7994a6, 8), (const, 0x15, 4), (unique, 0x17200, 4...` | Direct function call |
| | | | | | |
| 348 | `0x79a689` | **LOAD** | `(unique, 0x10000527, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 349 | `0x79a689` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x79a68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 351 | `0x79a68f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 352 | `0x79a691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x79a693` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x79a699` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 355 | `0x79a699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x79a699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x79a69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x79a69e` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 359 | `0x79a69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x79a69e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x79a6a1` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 362 | `0x79a6a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 363 | `0x79a6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x79a6a4` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 365 | `0x79a6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x79a6a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x79a6a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x79a6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 369 | `0x79a6a9` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 370 | `0x79a6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x79a6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x79a6ac` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 373 | `0x79a6ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x79a6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x79a6af` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 376 | `0x79a6b2` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 377 | `0x79a6b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 378 | `0x79a6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x79a6b5` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 380 | `0x79a6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x79a6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x79a6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x79a6ba` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 384 | `0x79a6bd` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 385 | `0x79a6bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 386 | `0x79a6bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x79a6c0` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 388 | `0x79a6c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x79a6c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x79a6c3` | **BRANCH** | `` | `(ram, 0x79a6cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 391 | `0x79a6c5` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 392 | `0x79a6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x79a6c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 394 | `0x79a6c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x79a6c9` | **CBRANCH** | `` | `(ram, 0x79a6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x79a6cb` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x79a6cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x79a6cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x79a6cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x79a6ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x79a6ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x79a6d0` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 409 | `0x79a6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 410 | `0x79a6d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x79a6d3` | **CBRANCH** | `` | `(ram, 0x79a516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x79a6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x79a6db` | **CBRANCH** | `` | `(ram, 0x79a7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x79a6e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 415 | `0x79a6e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x79a6e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x79a6e3` | **CBRANCH** | `` | `(ram, 0x79a7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x79a6eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| | | | | | |
| 419 | `0x79a6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x79a6f5` | **CBRANCH** | `` | `(ram, 0x79a733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x79a6f9` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 422 | `0x79a6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x79a6f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x79a6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x79a704` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x206, 1), (const, 0x19, 1)` | Integer addition |
| | | | | | |
| 426 | `0x79a70b` | **CALL** | `(unique, 0x10000577, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (register, 0x4, 1), ...` | Direct function call |
| 427 | `0x79a70b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x79a712` | **BRANCH** | `` | `(ram, 0x79a735, 1)` | Unconditional jump to target address |
| | | | | | |
| 429 | `0x79a714` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 430 | `0x79a714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x79a714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x79a718` | **BRANCH** | `` | `(ram, 0x79a722, 1)` | Unconditional jump to target address |
| 433 | `0x79a718` | **COPY** | `(unique, 0x100003df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x79a71d` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 435 | `0x79a71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x79a71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x79a720` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 438 | `0x79a720` | **COPY** | `(unique, 0x100003e3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x79a722` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 440 | `0x79a722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003db, 4), (unique, 0x100003df, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x79a722` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003e3, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x79a722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x79a725` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 445 | `0x79a725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x79a725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x79a729` | **CALL** | `` | `(ram, 0x7941e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 448 | `0x79a72e` | **BRANCH** | `` | `(ram, 0x79a846, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x79a733` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x79a735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 451 | `0x79a735` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x79a737` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x79a73d` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 454 | `0x79a73d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x79a73d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x79a740` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 457 | `0x79a740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x79a740` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x79a743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x79a745` | **CBRANCH** | `` | `(ram, 0x79a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x79a747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 462 | `0x79a749` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 463 | `0x79a749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x79a749` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 465 | `0x79a749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x79a74c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x79a74e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 468 | `0x79a74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x79a751` | **CBRANCH** | `` | `(ram, 0x79a83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x79a757` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 471 | `0x79a757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x79a757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x79a75c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 474 | `0x79a75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x79a75f` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 476 | `0x79a75f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 477 | `0x79a75f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x79a762` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 479 | `0x79a767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x79a76a` | **CBRANCH** | `` | `(ram, 0x79a77c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x79a775` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 482 | `0x79a775` | **COPY** | `(unique, 0x10000397, 4)` | `(const, 0x87f9dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x79a77a` | **BRANCH** | `` | `(ram, 0x79a77e, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x79a77c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x79a77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 486 | `0x79a77e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x79a780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 488 | `0x79a780` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x79a783` | **CBRANCH** | `` | `(ram, 0x79a83a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x79a789` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 491 | `0x79a789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x79a789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x79a78c` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 494 | `0x79a78c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 495 | `0x79a78c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x79a78f` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 497 | `0x79a78f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x79a78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x79a792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x79a792` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x79a795` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 502 | `0x79a795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 503 | `0x79a795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x79a798` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x79a79d` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 506 | `0x79a79d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 507 | `0x79a79d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x79a7a0` | **CALL** | `` | `(ram, 0x7931f4, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 509 | `0x79a7a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 510 | `0x79a7ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x79a7af` | **CBRANCH** | `` | `(ram, 0x79a84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 512 | `0x79a7af` | **COPY** | `(unique, 0x100003cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x79a7b8` | **CALL** | `(unique, 0x100005ab, 4)` | `(ram, 0x798d2f, 8), (register, 0x1c, 4)` | Direct function call |
| 514 | `0x79a7b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x79a7bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x79a7c1` | **CBRANCH** | `` | `(ram, 0x79a84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 517 | `0x79a7c1` | **COPY** | `(unique, 0x100003d3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x79a7c7` | **LOAD** | `(unique, 0x100005af, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 519 | `0x79a7c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x79a7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 521 | `0x79a7cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 522 | `0x79a7d1` | **BRANCH** | `` | `(ram, 0x79a84b, 1)` | Unconditional jump to target address |
| 523 | `0x79a7d1` | **COPY** | `(unique, 0x100003d7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x79a7d3` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 525 | `0x79a7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x79a7d3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x79a7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x79a7d6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x79a7d8` | **BRANCH** | `` | `(ram, 0x79a7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 530 | `0x79a7da` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 531 | `0x79a7da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x79a7da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x79a7dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 534 | `0x79a7de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 535 | `0x79a7de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x79a7de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x79a7e0` | **CBRANCH** | `` | `(ram, 0x79a7da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x79a7e2` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 539 | `0x79a7e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x79a7e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 541 | `0x79a7e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x79a7e6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x879a5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x79a7eb` | **CBRANCH** | `` | `(ram, 0x79a812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x79a7ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x79a7f0` | **CBRANCH** | `` | `(ram, 0x79a7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x79a7f2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 547 | `0x79a7f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x79a7f9` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 549 | `0x79a7f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x79a7f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x79a808` | **CALL** | `` | `(ram, 0x7921dc, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 552 | `0x79a808` | **COPY** | `(unique, 0x10000393, 4)` | `(const, 0x87f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x79a810` | **BRANCH** | `` | `(ram, 0x79a846, 1)` | Unconditional jump to target address |
| | | | | | |
| 554 | `0x79a812` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x79a815` | **CBRANCH** | `` | `(ram, 0x79a81c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x79a817` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x79a81c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x79a81e` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 559 | `0x79a81e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x79a81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x79a82d` | **CALL** | `` | `(ram, 0x7921dc, 8), (register, 0x18, 4), (register, 0x1c,...` | Direct function call |
| 562 | `0x79a82d` | **COPY** | `(unique, 0x1000038f, 4)` | `(const, 0x87f978, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x79a832` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 564 | `0x79a832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x79a832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x79a83a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x79a83a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x79a83c` | **CBRANCH** | `` | `(ram, 0x79a846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x79a83e` | **LOAD** | `(unique, 0x1000058f, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 570 | `0x79a83e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x79a844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 572 | `0x79a844` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 573 | `0x79a846` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 574 | `0x79a846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x79a846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x79a849` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x79a849` | **COPY** | `(unique, 0x100003cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x79a84b` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 579 | `0x79a84b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x79a84b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (register, 0xc,...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x79a84b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100003cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x79a84b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x79a84e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x79a850` | **CBRANCH** | `` | `(ram, 0x79a858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x79a852` | **LOAD** | `(unique, 0x100005b7, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 586 | `0x79a852` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x79a856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 588 | `0x79a856` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 589 | `0x79a858` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x79a85a` | **CBRANCH** | `` | `(ram, 0x79a864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x79a85c` | **LOAD** | `(unique, 0x100005bb, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 592 | `0x79a85c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x79a862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 594 | `0x79a862` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 595 | `0x79a864` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 596 | `0x79a864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x79a864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x79a867` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x79a869` | **CBRANCH** | `` | `(ram, 0x79a871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x79a86b` | **LOAD** | `(unique, 0x100005c3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 601 | `0x79a86b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x79a86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 603 | `0x79a86f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 604 | `0x79a871` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 605 | `0x79a871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x79a871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x79a874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x79a876` | **CBRANCH** | `` | `(ram, 0x79a87e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x79a878` | **LOAD** | `(unique, 0x100005cb, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 610 | `0x79a878` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x79a87c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 612 | `0x79a87c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 613 | `0x79a885` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x79a888` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1c, 4)` | Return from current function |
| 615 | `0x79a888` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |