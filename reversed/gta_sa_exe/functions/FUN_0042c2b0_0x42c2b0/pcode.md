# P-code Listing: `FUN_0042c2b0`

> **Function:** `FUN_0042c2b0` | **Entry:** `0x42c2b0` | **Total ops:** 680

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00421980` | `0x421980` | — | [method.md](../FUN_00421980_0x421980/method.md) | No |
| `thunk_FUN_00401438` | `0x421440` | — | [method.md](../thunk_FUN_00401438_0x421440/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004217c0` | `0x4217c0` | — | [method.md](../FUN_004217c0_0x4217c0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `thunk_FUN_004011ef` | `0x41c070` | — | [method.md](../thunk_FUN_004011ef_0x41c070/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined2 | undefined2 | — |
| undefined * *[3] | undefined * *[3 | — |
| char | char | — |
| uint | uint | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42c2bc` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc0bc38, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1 | `0x42c2c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x42c2c4` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837486, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x42c2c9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x42c2c9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x42c2c9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x42c2c9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x42c2e7` | **CBRANCH** | `` | `(ram, 0x42c31e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42c2e7` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x42c2ec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 10 | `0x42c2ec` | **CBRANCH** | `` | `(ram, 0x42c2f3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x42c2f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x17, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 12 | `0x42c2f1` | **CBRANCH** | `` | `(ram, 0x42c31e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x42c2f1` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x42c2f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x42c2f3` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x42c2f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000395, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x42c2f3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x42c2f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x42c2f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x42c2f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x42c2f3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x42c2f3` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x42c2f8` | **INT_AND** | `(unique, 0x100003a1, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x42c2f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x42c311` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 26 | `0x42c311` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x42c311` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x42c311` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x42c311` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42c311` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x42c311` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x42c311` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x42c311` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x42c316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x42c318` | **CBRANCH** | `` | `(ram, 0x42c457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x42c31e` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x42c31e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000399, 4), (unique, 0x1000039d, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x42c31e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x42c320` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421980, 8), (const, 0x1, 4)` | Direct function call |
| 45 | `0x42c320` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x42c320` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x42c320` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x42c320` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x42c320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x42c320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x42c320` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x42c320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x42c32b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 54 | `0x42c32b` | **CBRANCH** | `` | `(ram, 0x42c457, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x42c334` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 56 | `0x42c334` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000303, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x42c334` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x42c334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 59 | `0x42c334` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x42c33c` | **CBRANCH** | `` | `(ram, 0x42c457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x42c345` | **CALL** | `(unique, 0x100003a5, 4)` | `(ram, 0x421440, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 62 | `0x42c345` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x42c345` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x42c345` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x42c345` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x42c345` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x42c345` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x42c345` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x42c345` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x42c345` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x42c34f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x42c351` | **CBRANCH** | `` | `(ram, 0x42c457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x42c36a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x42c376` | **CALL** | `(unique, 0x100003a9, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x42c376` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x42c376` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x42c376` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x42c376` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x42c376` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x42c376` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x42c376` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x42c376` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x42c376` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x42c37b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x42c38d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x42c38d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x42c396` | **LOAD** | `(unique, 0x100003ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x42c396` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x42c396` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42c399` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x42c39e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x42c3a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x42c3b1` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x4e6e6b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x42c3b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 95 | `0x42c3b9` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x42c3b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x42c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x42c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x42c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x42c3b9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x42c3c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x42c3c3` | **CBRANCH** | `` | `(ram, 0x42c3cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x42c3c9` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x42c3cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x42c3db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x42c3e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x42c3e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x42c3ef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 114 | `0x42c3ef` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42c3ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x42c3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x42c3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x42c3ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x42c3ef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x42c3f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x42c3f9` | **CBRANCH** | `` | `(ram, 0x42c43e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x42c3ff` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 128 | `0x42c403` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000159, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x42c40e` | **CBRANCH** | `` | `(ram, 0x42c412, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x42c410` | **FLOAT_NEG** | `(unique, 0x10000161, 4)` | `(unique, 0x10000159, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 131 | `0x42c412` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x42c416` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 133 | `0x42c41a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 134 | `0x42c425` | **CBRANCH** | `` | `(ram, 0x42c429, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x42c427` | **FLOAT_NEG** | `(unique, 0x10000179, 4)` | `(unique, 0x1000017d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 136 | `0x42c429` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x42c42b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015d, 4), (unique, 0x10000175, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x42c434` | **CBRANCH** | `` | `(ram, 0x42c43e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x42c43a` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x42c43e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x42c44c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e6e6b28, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 142 | `0x42c44f` | **CBRANCH** | `` | `(ram, 0x42c472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x42c451` | **LOAD** | `(unique, 0x10000467, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 144 | `0x42c451` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x42c455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 146 | `0x42c455` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x42c455` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x42c455` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x42c455` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x42c455` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42c455` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42c455` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x42c455` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x42c455` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x42c455` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x42c457` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x42c457` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x42c459` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x42c459` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 160 | `0x42c459` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 161 | `0x42c459` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x42c464` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x42c471` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x42c471` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 165 | `0x42c471` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 166 | `0x42c471` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 167 | `0x42c471` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 168 | `0x42c471` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x42c471` | **COPY** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4)` | Direct copy/assignment of a value |
| 170 | `0x42c471` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 171 | `0x42c471` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 172 | `0x42c472` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x42c474` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 174 | `0x42c474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x42c474` | **CALLIND** | `(unique, 0x100003b5, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x42c474` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x42c474` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x42c474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x42c474` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x42c474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x42c474` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x42c474` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42c474` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42c474` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x42c474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42c474` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| 187 | `0x42c474` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x42c47a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 189 | `0x42c47a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 190 | `0x42c485` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 191 | `0x42c489` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bf, 4), (const, 0x22, 4)` | Integer addition |
| 192 | `0x42c489` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x42c489` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x42c489` | **CAST** | `(unique, 0x100003bf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 195 | `0x42c489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x42c48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 197 | `0x42c48d` | **PTRSUB** | `(unique, 0x10000307, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x42c48d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000307, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x42c494` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 200 | `0x42c494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x42c494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x42c497` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 203 | `0x42c497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x42c497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x42c4a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 206 | `0x42c4a0` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x42c4a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x42c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa900, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42c4a0` | **COPY** | `(unique, 0x10000391, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x42c4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x42c4ab` | **CBRANCH** | `` | `(ram, 0x42c4d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x42c4ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x42c4b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 221 | `0x42c4b8` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x42c4b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x42c4b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x42c4b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x42c4b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x42c4b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x42c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x42c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x42c4b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x42c4b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x42c4bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x42c4bf` | **CBRANCH** | `` | `(ram, 0x42c4d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x42c4c1` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x42c4c9` | **LOAD** | `(unique, 0x10000463, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 235 | `0x42c4c9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x42c4cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 237 | `0x42c4cf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 238 | `0x42c4cf` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x42c4cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x42c4cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x42c4cf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42c4cf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x42c4cf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x42c4cf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x42c4cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x42c4cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42c4cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x42c4d1` | **BRANCH** | `` | `(ram, 0x42c457, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x42c4d3` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x42c4d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x42c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x42c4e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x42c4e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x42c4ee` | **CALL** | `` | `(ram, 0x568b80, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 262 | `0x42c4ee` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x42c4ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x42c4ee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x42c4ee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x42c4ee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x42c4ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x42c4ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x42c4ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x42c4ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x42c4ee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x42c4f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x42c4fc` | **CBRANCH** | `` | `(ram, 0x42c50b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x42c4fe` | **LOAD** | `(unique, 0x1000045f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 275 | `0x42c4fe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x42c504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 277 | `0x42c504` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 278 | `0x42c504` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x42c504` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x42c504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x42c504` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42c504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x42c504` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x42c504` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x42c504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x42c504` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x42c506` | **BRANCH** | `` | `(ram, 0x42c457, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x42c50b` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 289 | `0x42c50b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x42c50b` | **INT_ZEXT** | `(unique, 0x100003d3, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x42c50b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| 292 | `0x42c50b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x42c512` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 294 | `0x42c512` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x42c512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x42c519` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 297 | `0x42c51f` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 298 | `0x42c521` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 299 | `0x42c521` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 300 | `0x42c521` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42c521` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42c521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x42c524` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 304 | `0x42c524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 305 | `0x42c524` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x42c524` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x42c524` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x42c531` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 309 | `0x42c531` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x42c531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x42c531` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x42c531` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x42c531` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x42c531` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x42c531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x42c531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x42c531` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x42c536` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(stack, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 319 | `0x42c536` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x42c536` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 321 | `0x42c536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 322 | `0x42c536` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x42c536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x42c536` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x42c53d` | **INT_ZEXT** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x42c53d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x42c540` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x42c54a` | **INT2FLOAT** | `(unique, 0x10000213, 4)` | `(unique, 0x100003eb, 4)` | P-code operation |
| 329 | `0x42c54a` | **CAST** | `(unique, 0x100003eb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x42c54e` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 331 | `0x42c54e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 332 | `0x42c54e` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x42c54e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x42c54e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x42c554` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x42c561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 337 | `0x42c561` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42c561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000213, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x42c561` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x42c561` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x42c561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x42c561` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x42c567` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x42c56f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 350 | `0x42c56f` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x42c56f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x42c56f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x42c56f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x42c56f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x42c56f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x42c56f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x42c56f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x42c56f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x42c578` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x42c580` | **CALL** | `(unique, 0x100003f3, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 361 | `0x42c580` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x42c580` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x42c580` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x42c580` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x42c580` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x42c580` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x42c580` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x42c580` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x42c580` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x42c580` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x42c585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x42c58b` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 373 | `0x42c58b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x42c592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 375 | `0x42c592` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x42c592` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x42c594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x42c594` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x42c599` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 380 | `0x42c599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 381 | `0x42c599` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x42c599` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x42c599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x42c59c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x42c59c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x42c5a1` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 387 | `0x42c5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 388 | `0x42c5a1` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x42c5a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x42c5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x42c5a4` | **CALL** | `` | `(ram, 0x4217c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 392 | `0x42c5a4` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x42c5a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x42c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x42c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x42c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x42c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x42c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x42c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x42c5a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x42c5a9` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 402 | `0x42c5a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x42c5a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x42c5b3` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 405 | `0x42c5b3` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x42c5b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x42c5b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x42c5b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x42c5b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x42c5b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x42c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x42c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x42c5b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x42c5b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x42c5bf` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 416 | `0x42c5bf` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x42c5bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x42c5bf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x42c5bf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x42c5bf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x42c5bf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x42c5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x42c5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x42c5bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x42c5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 426 | `0x42c5c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x42c5ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 428 | `0x42c5ca` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x42c5ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x42c5cc` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 431 | `0x42c5cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x42c5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x42c5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 434 | `0x42c5cf` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x42c5cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x42c5cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x42c5d2` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 438 | `0x42c5d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x42c5d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x42c5d5` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x1000040f, 4), (const, 0x36, 4)` | Integer addition |
| 441 | `0x42c5d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x42c5d5` | **CAST** | `(unique, 0x1000040f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 443 | `0x42c5d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x42c5d8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 445 | `0x42c5db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 446 | `0x42c5db` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42c5db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x42c5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x42c5de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000417, 4)` | Load value from memory address |
| 450 | `0x42c5de` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x42c5de` | **CAST** | `(unique, 0x10000417, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x42c5e4` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 453 | `0x42c5e7` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (const, 0x36, 4)` | Integer addition |
| 454 | `0x42c5e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 455 | `0x42c5e7` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x42c5e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42c5e7` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 458 | `0x42c5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x42c5ea` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 460 | `0x42c5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000423, 4), (register, 0x...` | Store value to memory address |
| 461 | `0x42c5f0` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x42c5f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x42c5f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 464 | `0x42c5f0` | **CAST** | `(unique, 0x10000423, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x42c5f6` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x1, 4)` | Direct function call |
| 466 | `0x42c5f6` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x42c5f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x42c5f6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x42c5f6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x42c5f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x42c5f6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x42c5f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x42c5f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x42c5f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x42c5fc` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 476 | `0x42c5fc` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x42c5fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x42c5fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x42c5fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x42c5fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x42c5fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x42c5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x42c5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x42c5fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x42c601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x42c601` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x42c60a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x42c60f` | **CBRANCH** | `` | `(ram, 0x42c618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x42c611` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 490 | `0x42c611` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x42c611` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x42c611` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x42c611` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x42c611` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x42c611` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x42c611` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x42c611` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x42c611` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x42c616` | **BRANCH** | `` | `(ram, 0x42c61d, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x42c618` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 501 | `0x42c618` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42c618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x42c618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x42c618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x42c618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x42c618` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x42c618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x42c618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x42c618` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x42c61d` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x42c61d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x42c61d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x42c620` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 520 | `0x42c620` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x42c620` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x42c620` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x42c620` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x42c620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x42c620` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x42c620` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x42c620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x42c620` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x42c625` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 530 | `0x42c625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x42c625` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x42c62b` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 533 | `0x42c62b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 534 | `0x42c62b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x42c636` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 536 | `0x42c638` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 537 | `0x42c638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 538 | `0x42c638` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42c638` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x42c638` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x42c63e` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(stack, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 542 | `0x42c63e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x42c63e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x42c647` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x42c649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x42c64b` | **CBRANCH** | `` | `(ram, 0x42c66e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x42c64d` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(stack, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 548 | `0x42c64d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x42c653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 550 | `0x42c653` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x42c653` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x42c653` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x42c653` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x42c655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x42c657` | **CBRANCH** | `` | `(ram, 0x42c65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x42c659` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 557 | `0x42c659` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x42c659` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Bitwise OR |
| 559 | `0x42c659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 560 | `0x42c659` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x42c659` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x42c659` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x42c65f` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(stack, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 564 | `0x42c65f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x42c65f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x42c65f` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x42c65f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x42c65f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x42c666` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 570 | `0x42c667` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x42c66c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000443, 4)` | Signed integer less-than (<) |
| 572 | `0x42c66c` | **CBRANCH** | `` | `(ram, 0x42c653, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 573 | `0x42c66c` | **CAST** | `(unique, 0x10000443, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x42c66e` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x42c66e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 576 | `0x42c670` | **CALL** | `(unique, 0x10000447, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 577 | `0x42c670` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x42c670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x42c670` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x42c670` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x42c670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x42c670` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x42c670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x42c670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x42c670` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x42c670` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x42c67c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x42c67e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x42c689` | **CBRANCH** | `` | `(ram, 0x42c69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x42c695` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 591 | `0x42c695` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x42c695` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x42c695` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x42c695` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x42c695` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x42c695` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x42c695` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x42c695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x42c695` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x42c69a` | **BRANCH** | `` | `(ram, 0x42c69e, 1)` | Unconditional jump to target address |
| | | | | | |
| 601 | `0x42c69c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x42c69e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x42c69e` | **MULTIEQUAL** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (ram, 0xc0bc38, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x42c69e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x42c69e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x42c6b5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x42c6bc` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 613 | `0x42c6bc` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x42c6bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x42c6bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42c6bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x42c6bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x42c6bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x42c6bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x42c6bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x42c6bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x42c6c1` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 623 | `0x42c6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x42c6c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x42c6cc` | **CALL** | `` | `(ram, 0x4af820, 8), (unique, 0x17200, 4)` | Direct function call |
| 626 | `0x42c6cc` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x42c6cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x42c6cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x42c6cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x42c6cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x42c6cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x42c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x42c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x42c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x42c6d6` | **PTRSUB** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 636 | `0x42c6e0` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(const, 0x451, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x42c6ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x42c6f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x42c702` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 640 | `0x42c702` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x42c702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x42c702` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x42c702` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x42c702` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x42c702` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x42c707` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000044f, 4)` | Load value from memory address |
| 652 | `0x42c707` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 653 | `0x42c707` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x42c70d` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 655 | `0x42c713` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x4a6, 4)` | Integer addition |
| 656 | `0x42c713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 2)` | Store value to memory address |
| 657 | `0x42c713` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x42c713` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x42c713` | **CAST** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 660 | `0x42c713` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x42c71c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045b, 4), (register, 0x...` | Store value to memory address |
| 662 | `0x42c71c` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x42c71c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x42c71c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 665 | `0x42c71c` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x42c722` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x42c729` | **PTRSUB** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0x42c72d` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 669 | `0x42c72d` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x42c72d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x42c72d` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x42c72d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x42c72d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x42c72d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |