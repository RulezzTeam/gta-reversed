_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00442480`

> **Function:** `FUN_00442480` | **Entry:** `0x442480` | **Total ops:** 807

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `thunk_FUN_01564860` | `0x4415c0` | — | [method.md](../thunk_FUN_01564860_0x4415c0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_0040ed80` | `0x40ed80` | — | [method.md](../FUN_0040ed80_0x40ed80/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0043e0c0` | `0x43e0c0` | — | [method.md](../FUN_0043e0c0_0x43e0c0/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_00588f60` | `0x588f60` | — | [method.md](../FUN_00588f60_0x588f60/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004414c0` | `0x4414c0` | — | [method.md](../FUN_004414c0_0x4414c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x442488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x44248c` | **CBRANCH** | `` | `(ram, 0x4424d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x44248e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x442495` | **CALL** | `(unique, 0x10000382, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 4 | `0x442495` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x442495` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x442495` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x442495` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x442495` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x442495` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x442495` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x442495` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x442495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x442495` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x44249a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x44249c` | **FLOAT_SUB** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (ram, 0x96a8d4, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x4424a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4424a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4424a8` | **FLOAT_SUB** | `(unique, 0x100002f8, 4)` | `(unique, 0xa900, 4), (ram, 0x96a8d8, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x4424b0` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002f8, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x4424b4` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e0, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4424b6` | **FLOAT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002f4, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x4424b8` | **FLOAT_SQRT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4)` | Floating-point square root |
| | | | | | |
| 23 | `0x4424be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002ec, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x4424c9` | **CBRANCH** | `` | `(ram, 0x4424f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4424d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 26 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4424d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4424d3` | **CBRANCH** | `` | `(ram, 0x4424da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4424d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4424d8` | **CBRANCH** | `` | `(ram, 0x4424f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4424e6` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x96a89c, 4), (const, 0x88b8, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4424ee` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 40 | `0x4424ee` | **CBRANCH** | `` | `(ram, 0x4424f7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4424f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x4424f2` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4), (ram, 0x96a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4424f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x442501` | **BRANCHIND** | `` | `(ram, 0x96a8a0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 60 | `0x442508` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4415c0, 8)` | Direct function call |
| 61 | `0x442508` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x442508` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x442508` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x442508` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x442508` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x442508` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x442508` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x442508` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x442508` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x44250d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x44250f` | **CBRANCH** | `` | `(ram, 0x442896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x442517` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 73 | `0x442517` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x442517` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x442517` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x442517` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x442517` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x442517` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x442517` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x442517` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x442517` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x44251f` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer addition |
| 83 | `0x44251f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x44251f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 85 | `0x44251f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x442524` | **CBRANCH** | `` | `(ram, 0x442896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x44252a` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x0, 4), (const, 0x46, 4)` | Integer addition |
| 88 | `0x44252a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x44252a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x44252a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x44252f` | **CBRANCH** | `` | `(ram, 0x442896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x442537` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 93 | `0x442537` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x442537` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x442537` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x442537` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x442537` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x442537` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x442537` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x442537` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x442537` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x44254d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c0, 4)` | Direct function call |
| 103 | `0x44254d` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x44254d` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x44254d` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x44254d` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x44254d` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x44254d` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x44254d` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x44254d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x44254d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x442552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x442554` | **CBRANCH** | `` | `(ram, 0x442896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x44255b` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x442565` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 116 | `0x442565` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x442565` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x442565` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x442565` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x442565` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x442565` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x442565` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x442565` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x442565` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x44256a` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Integer addition |
| 126 | `0x44256a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x44256a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 128 | `0x44256a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 129 | `0x44256a` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x44256a` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x44256a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44256a` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x44256a` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x44256a` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x44256a` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x44256a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x44256a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x44256a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x44257f` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 140 | `0x44257f` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x44257f` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x44257f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x44257f` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x44257f` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x44257f` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x44257f` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x44257f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x44257f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x442590` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x40200000, 4), (const, 0x0, 4)` | Direct function call |
| 150 | `0x442590` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x442590` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x442590` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x442590` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x442590` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x442590` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x442590` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x442590` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x442590` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4425a2` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 160 | `0x4425b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000348, 4), (const, 0x11...` | Direct function call |
| 161 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(register, 0x8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4425b8` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4425b8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4425b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4425b8` | **PTRSUB** | `(unique, 0x10000348, 4)` | `(const, 0x0, 4), (const, 0x859870, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x4425be` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4)` | Direct function call |
| 172 | `0x4425be` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4425be` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4425be` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4425be` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4425be` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4425be` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4425be` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4425be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4425be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x4425ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x4425ca` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 183 | `0x4425ca` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 184 | `0x4425ca` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 185 | `0x4425ca` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 186 | `0x4425ca` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 187 | `0x4425ca` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 188 | `0x4425ca` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |
| 189 | `0x4425ca` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 190 | `0x4425ca` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x4425d6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x96a89c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 192 | `0x4425d6` | **CBRANCH** | `` | `(ram, 0x442896, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4425dc` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 194 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4425dc` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4425dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4425dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4425e6` | **CALL** | `` | `(ram, 0x40ed80, 8), (unique, 0x1000034c, 4)` | Direct function call |
| 204 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4425e6` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4425e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4425e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4425e6` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(const, 0x0, 4), (const, 0x96a8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x4425f0` | **CALL** | `` | `(ram, 0x40eb70, 8), (unique, 0x10000350, 4)` | Direct function call |
| 215 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4425f0` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4425f0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4425f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4425f0` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(const, 0x0, 4), (const, 0x96a8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x4425f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x4425fc` | **CALL** | `(unique, 0x1000038a, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 227 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4425fc` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4425fc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4425fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4425fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x442607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 238 | `0x442607` | **FLOAT_SUB** | `(unique, 0x10000314, 4)` | `(ram, 0x96a8d4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x442613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x442613` | **FLOAT_SUB** | `(unique, 0x10000328, 4)` | `(ram, 0x96a8d8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 241 | `0x442613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x442618` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x44261c` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000314, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x44261e` | **FLOAT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4), (unique, 0x10000324, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x442620` | **FLOAT_SQRT** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4)` | Floating-point square root |
| | | | | | |
| 246 | `0x44262a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 247 | `0x44262a` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x44262a` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x44262a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x44262a` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x44262a` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x44262a` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x44262a` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x44262a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x44262a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x44262a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000320, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x442632` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x442634` | **CBRANCH** | `` | `(ram, 0x442761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x44263e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 260 | `0x44263e` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x44263e` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x44263e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x44263e` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x44263e` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x44263e` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x44263e` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x44263e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x44263e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x44263e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x442649` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x10000354, 4), (register, 0...` | Direct function call |
| 271 | `0x442649` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x442649` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x442649` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x442649` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x442649` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x442649` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x442649` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x442649` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x442649` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x442649` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x442649` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0x96a8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x442652` | **CALL** | `(unique, 0x100003a8, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 283 | `0x442652` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x442652` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x442652` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x442652` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x442652` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x442652` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x442652` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x442652` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x442652` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x442652` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x442652` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x44265d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x44267f` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 296 | `0x44267f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x44267f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0x96a8d4, 4), (ram, 0x96a8d8,...` | Indirect (virtual/computed) function call |
| 298 | `0x44267f` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x44267f` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x44267f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x44267f` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x44267f` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x44267f` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x44267f` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x44267f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x44267f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x44267f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x44267f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x442688` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x442696` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 311 | `0x442696` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x442696` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x442696` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x442696` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x442696` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x442696` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x442696` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x442696` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x442696` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x442696` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000033c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x442696` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x4426a0` | **CALL** | `` | `(ram, 0x43e0c0, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 323 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4426a0` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4426a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4426a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4426a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x4426a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 334 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4426a9` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4426a9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4426a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4426a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x4426ae` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 345 | `0x4426ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x4426ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4426b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x4426be` | **CBRANCH** | `` | `(ram, 0x4426d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x4426c0` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 350 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4426c0` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4426c0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4426c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4426c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x4426ca` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 361 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4426ca` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4426ca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4426ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4426ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x4426cf` | **BRANCH** | `` | `(ram, 0x4426f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x4426d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 373 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4426d1` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4426d1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4426d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4426d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x4426d6` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 384 | `0x4426d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x4426d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4426df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x4426e1` | **CBRANCH** | `` | `(ram, 0x4426f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4426e7` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 389 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4426e7` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4426e7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4426e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4426e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x4426f1` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 400 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4426f1` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4426f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4426f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4426f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4), (ram, 0x96a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4426f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4426f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x4426fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 421 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4426fa` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4426fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4426fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4426fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x4426ff` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 432 | `0x4426ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x4426ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x442707` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 435 | `0x44270b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x442710` | **CALL** | `(unique, 0x100003bc, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 437 | `0x442710` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x442710` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x442710` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x442710` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x442710` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x442710` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x442710` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x442710` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x442710` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x442710` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x442710` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x44271b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 449 | `0x44271b` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x44271b` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x44271b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x44271b` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x44271b` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x44271b` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x44271b` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x44271b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x44271b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x44271b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x442720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 460 | `0x442722` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 461 | `0x442722` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x442725` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 463 | `0x442725` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x442725` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x442725` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x442725` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x442725` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x442725` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x442725` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x442725` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x442725` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x442727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x442727` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x44272a` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 475 | `0x44272a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x44272a` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x44272a` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x44272a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x44272a` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x44272a` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x44272a` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x44272a` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x44272a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x44272a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x44272a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x44272d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x44272d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x442734` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 489 | `0x442734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 490 | `0x442734` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x442734` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x442734` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x442734` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x442734` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x442734` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x442734` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x442734` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x442734` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x442734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x442737` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 501 | `0x442737` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x442737` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x442737` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x442737` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x442737` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x442737` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x442737` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x442737` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x442737` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x442737` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x442741` | **CALL** | `(unique, 0x100003cc, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 512 | `0x442741` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x442741` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x442741` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x442741` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x442741` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x442741` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x442741` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x442741` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x442741` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x442741` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x442741` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x442746` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 524 | `0x442746` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 525 | `0x44274c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 526 | `0x442753` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 527 | `0x442759` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x442759` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 529 | `0x442759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4), (unique, 0xa9...` | Store value to memory address |
| 530 | `0x442759` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x442759` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x442759` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x442759` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x442759` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x442759` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x442759` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x442759` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x442759` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(const, 0x0, 4), (const, 0xb6f258, 4)` | Pointer subtraction or struct field offset access |
| 539 | `0x442759` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x44275f` | **BRANCH** | `` | `(ram, 0x4427da, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x442763` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 542 | `0x442763` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x442763` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x442763` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x442763` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x442763` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x442763` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x442763` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x442763` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x442763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x442763` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x44276e` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x10000358, 4), (register, 0...` | Direct function call |
| 553 | `0x44276e` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x44276e` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x44276e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x44276e` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x44276e` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x44276e` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x44276e` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x44276e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x44276e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x44276e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x44276e` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(const, 0x0, 4), (const, 0x96a8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x442775` | **CALL** | `(unique, 0x1000038e, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 565 | `0x442775` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x442775` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x442775` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x442775` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x442775` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x442775` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x442775` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x442775` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x442775` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x442775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x442775` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x442780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 577 | `0x4427a2` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 578 | `0x4427a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x4427a2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0x96a8d4, 4), (ram, 0x96a8d8,...` | Indirect (virtual/computed) function call |
| 580 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4427a2` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4427a2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4427a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4427a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4427a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x4427a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 592 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4427a7` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4427a7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4427a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4427a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x4427ac` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 603 | `0x4427ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x4427ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x4427b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x4427b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 607 | `0x4427b7` | **CBRANCH** | `` | `(ram, 0x4427bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x4427b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 609 | `0x4427bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x4427c9` | **CALL** | `(unique, 0x1000039a, 10)` | `(ram, 0x569660, 8), (ram, 0x96a8d4, 4), (ram, 0x96a8d8, 4)` | Direct function call |
| 611 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4427c9` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4427c9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4427c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4427c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4427c9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x4427ce` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 623 | `0x4427ce` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 624 | `0x4427d7` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 625 | `0x4427d7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 626 | `0x4427d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 627 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4427d7` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4427d7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4427d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4427d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4427da` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x4427da` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4427da` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4427da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 645 | `0x4427e0` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 646 | `0x4427ee` | **CALL** | `` | `(ram, 0x588f60, 8), (const, 0x0, 4)` | Direct function call |
| 647 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(register, 0x4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4427ee` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4427ee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4427ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4427ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x4427f3` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 658 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4427f3` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4427f3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4427f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4427f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x442808` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 669 | `0x442808` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x442808` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x442808` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x442808` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x442808` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x442808` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x442808` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x442808` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x442808` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x442808` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x44280e` | **CALL** | `` | `(ram, 0x4414c0, 8), (register, 0x0, 4)` | Direct function call |
| 680 | `0x44280e` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x44280e` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x44280e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x44280e` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x44280e` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x44280e` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x44280e` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x44280e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x44280e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x44280e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x44281b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a894, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 691 | `0x44281f` | **CBRANCH** | `` | `(ram, 0x44283f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x442821` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x44282b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 694 | `0x44282b` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x44282b` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x44282b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x44282b` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x44282b` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x44282b` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x44282b` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x44282b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x44282b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x44282b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x442833` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Integer addition |
| 705 | `0x442833` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 706 | `0x442833` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 707 | `0x442833` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 708 | `0x442833` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x442833` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x442833` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x442833` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x442833` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x442833` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x442833` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x442833` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x442833` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x442833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x44283e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 719 | `0x44283e` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 720 | `0x44283e` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 721 | `0x44283e` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 722 | `0x44283e` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 723 | `0x44283e` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 724 | `0x44283e` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 725 | `0x44283e` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |
| 726 | `0x44283e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 727 | `0x44283e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x442848` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 729 | `0x442848` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x442848` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x442848` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x442848` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x442848` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x442848` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x442848` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x442848` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x442848` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x442848` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x442859` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3fc00000, 4), (const, 0x1, 4)` | Direct function call |
| 740 | `0x442859` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x442859` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x442859` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x442859` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x442859` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x442859` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x442859` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x442859` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x442859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x442859` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x44285e` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x44286c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 752 | `0x44286c` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 753 | `0x44286c` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 754 | `0x44286c` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 755 | `0x44286c` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 756 | `0x44286c` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 757 | `0x44286c` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 758 | `0x44286c` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |
| 759 | `0x44286c` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 760 | `0x44286c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x442879` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x96a89c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 762 | `0x442879` | **CBRANCH** | `` | `(ram, 0x442896, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x44287d` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x442887` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 765 | `0x442887` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x442887` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x442887` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x442887` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x442887` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x442887` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x442887` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x442887` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x442887` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x44288f` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Integer addition |
| 775 | `0x44288f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x44288f` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 777 | `0x44288f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 778 | `0x44288f` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x44288f` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x44288f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x44288f` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x44288f` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x44288f` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x44288f` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x44288f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x44288f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x44288f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1), (ram, 0x96a894, 1...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4), (ram, 0x96a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x442896` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x442896` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x442896` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x44289a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 798 | `0x44289a` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 799 | `0x44289a` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 800 | `0x44289a` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 801 | `0x44289a` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 802 | `0x44289a` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 803 | `0x44289a` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 804 | `0x44289a` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)