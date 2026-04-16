# P-code Listing: `FUN_00531730`

> **Function:** `FUN_00531730` | **Entry:** `0x531730` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531742` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x53174d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x531753` | **BRANCH** | `` | `(ram, 0x53175b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x531759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x53175b` | **CBRANCH** | `` | `(ram, 0x53189b, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53175b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x53175b` | **BOOL_NEGATE** | `(unique, 0x10000156, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x531761` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc30, 4)` | Integer addition |
| 8 | `0x531761` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x531761` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x531761` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x531761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 12 | `0x531761` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x531768` | **CBRANCH** | `` | `(ram, 0x531774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x53176f` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x6, 4), (stack, 0xc, 4)` | Direct function call |
| 15 | `0x53176f` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x531774` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc50, 4)` | Integer addition |
| 17 | `0x531774` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 18 | `0x531774` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 19 | `0x531774` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 20 | `0x531774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 21 | `0x531774` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x531774` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x53177b` | **CBRANCH** | `` | `(ram, 0x531787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x531782` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x7, 4), (stack, 0xc, 4)` | Direct function call |
| 25 | `0x531782` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x531787` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1190, 4)` | Integer addition |
| 27 | `0x531787` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 28 | `0x531787` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 29 | `0x531787` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 30 | `0x531787` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 31 | `0x531787` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x531787` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x53178e` | **CBRANCH** | `` | `(ram, 0x53179a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x531795` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x31, 4), (stack, 0xc, 4)` | Direct function call |
| 35 | `0x531795` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x53179a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11b0, 4)` | Integer addition |
| 37 | `0x53179a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x53179a` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x53179a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x53179a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 41 | `0x53179a` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x53179a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5317a1` | **CBRANCH** | `` | `(ram, 0x5317ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5317a8` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x32, 4), (stack, 0xc, 4)` | Direct function call |
| 45 | `0x5317a8` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x5317ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1170, 4)` | Integer addition |
| 47 | `0x5317ad` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 48 | `0x5317ad` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 49 | `0x5317ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 50 | `0x5317ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 51 | `0x5317ad` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5317ad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5317b4` | **CBRANCH** | `` | `(ram, 0x5317c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5317bb` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x30, 4), (stack, 0xc, 4)` | Direct function call |
| 55 | `0x5317bb` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5317c0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1150, 4)` | Integer addition |
| 57 | `0x5317c0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x5317c0` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 59 | `0x5317c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 60 | `0x5317c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 61 | `0x5317c0` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5317c0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5317c7` | **CBRANCH** | `` | `(ram, 0x5317d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5317ce` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x2f, 4), (stack, 0xc, 4)` | Direct function call |
| 65 | `0x5317ce` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5317d3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbd0, 4)` | Integer addition |
| 67 | `0x5317d3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 68 | `0x5317d3` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 69 | `0x5317d3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 70 | `0x5317d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 71 | `0x5317d3` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5317d3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5317da` | **CBRANCH** | `` | `(ram, 0x5317e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5317e1` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x3, 4), (stack, 0xc, 4)` | Direct function call |
| 75 | `0x5317e1` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5317e6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbb0, 4)` | Integer addition |
| 77 | `0x5317e6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 78 | `0x5317e6` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x5317e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x5317e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 81 | `0x5317e6` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5317e6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5317ed` | **CBRANCH** | `` | `(ram, 0x5317f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5317f4` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x2, 4), (stack, 0xc, 4)` | Direct function call |
| 85 | `0x5317f4` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5317f9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xcf0, 4)` | Integer addition |
| 87 | `0x5317f9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 88 | `0x5317f9` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 89 | `0x5317f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 90 | `0x5317f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 91 | `0x5317f9` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5317f9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x531800` | **CBRANCH** | `` | `(ram, 0x53180c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x531807` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0xc, 4), (stack, 0xc, 4)` | Direct function call |
| 95 | `0x531807` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x53180c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd10, 4)` | Integer addition |
| 97 | `0x53180c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 98 | `0x53180c` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 99 | `0x53180c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 100 | `0x53180c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 101 | `0x53180c` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x53180c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x531813` | **CBRANCH** | `` | `(ram, 0x53181f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x53181a` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0xd, 4), (stack, 0xc, 4)` | Direct function call |
| 105 | `0x53181a` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x53181f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd30, 4)` | Integer addition |
| 107 | `0x53181f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 108 | `0x53181f` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 109 | `0x53181f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 110 | `0x53181f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 111 | `0x53181f` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x53181f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x531826` | **CBRANCH** | `` | `(ram, 0x531832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x53182d` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0xe, 4), (stack, 0xc, 4)` | Direct function call |
| 115 | `0x53182d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x531832` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd50, 4)` | Integer addition |
| 117 | `0x531832` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 118 | `0x531832` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 119 | `0x531832` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 120 | `0x531832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 121 | `0x531832` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x531832` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x531839` | **CBRANCH** | `` | `(ram, 0x531845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x531840` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0xf, 4), (stack, 0xc, 4)` | Direct function call |
| 125 | `0x531840` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x531845` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd70, 4)` | Integer addition |
| 127 | `0x531845` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 128 | `0x531845` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 129 | `0x531845` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x531845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 131 | `0x531845` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x531845` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x53184c` | **CBRANCH** | `` | `(ram, 0x53186c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x53184e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x531858` | **CBRANCH** | `` | `(ram, 0x53185e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x53185a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x53185c` | **CBRANCH** | `` | `(ram, 0x531862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x53185e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x531860` | **CBRANCH** | `` | `(ram, 0x53186c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x531867` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x10, 4), (stack, 0xc, 4)` | Direct function call |
| 141 | `0x531867` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x53186c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd90, 4)` | Integer addition |
| 143 | `0x53186c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 144 | `0x53186c` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 145 | `0x53186c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 146 | `0x53186c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 147 | `0x53186c` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x53186c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x531873` | **CBRANCH** | `` | `(ram, 0x53187f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x53187a` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x11, 4), (stack, 0xc, 4)` | Direct function call |
| 151 | `0x53187a` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x53187f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 153 | `0x53187f` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x531886` | **CBRANCH** | `` | `(ram, 0x53189b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x531888` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10f0, 4)` | Integer addition |
| 156 | `0x531888` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 157 | `0x531888` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 158 | `0x531888` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 159 | `0x531888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 160 | `0x531888` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x53188f` | **CBRANCH** | `` | `(ram, 0x53189b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x531896` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x2c, 4), (stack, 0xc, 4)` | Direct function call |
| 163 | `0x531896` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x53189c` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x53189e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x53189e` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |