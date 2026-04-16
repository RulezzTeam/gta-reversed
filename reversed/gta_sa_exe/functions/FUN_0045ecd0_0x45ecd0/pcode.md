# P-code Listing: `FUN_0045ecd0`

> **Function:** `FUN_0045ecd0` | **Entry:** `0x45ecd0` | **Total ops:** 171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056f890` | `0x56f890` | — | [method.md](../FUN_0056f890_0x56f890/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ecd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x45ecd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x45ecde` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x45ece2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x45ece2` | **CBRANCH** | `` | `(ram, 0x45ed3f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x45ece4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x45ece4` | **COPY** | `(unique, 0x100000ed, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x45ece6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x45ece6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x45ece6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x45ece6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x45ece6` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x45ece6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x45ece6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x45ece6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x45ece9` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x45ece9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x45ece9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 18 | `0x45ece9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x45eced` | **CBRANCH** | `` | `(ram, 0x45ed31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 20 | `0x45eced` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x45ecef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x45ecf1` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 23 | `0x45ecf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x45ecf1` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x45ecf3` | **CBRANCH** | `` | `(ram, 0x45ed31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x45ecf3` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x45ecf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x45ecf5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 29 | `0x45ecf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x45ecf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x45ecff` | **CBRANCH** | `` | `(ram, 0x45ed23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x45ed01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x45ed01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x45ed07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x45ed09` | **CBRANCH** | `` | `(ram, 0x45ed10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x45ed0b` | **CALL** | `` | `(ram, 0x56f890, 8)` | Direct function call |
| 37 | `0x45ed0b` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45ed0b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45ed0b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x45ed10` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x45ed10` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x45ed10` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x45ed11` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 44 | `0x45ed11` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45ed11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45ed11` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x45ed16` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x45ed16` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x45ed1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 50 | `0x45ed1f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x45ed1f` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45ed1f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x45ed1f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x45ed21` | **BRANCH** | `` | `(ram, 0x45ed2c, 1)` | Unconditional jump to target address |
| 55 | `0x45ed21` | **COPY** | `(unique, 0x100000e1, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x45ed24` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 57 | `0x45ed24` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x45ed24` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45ed24` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x45ed29` | **COPY** | `(unique, 0x100000e5, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x45ed31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x45ed31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x45ed31` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4), (ram, 0x97faf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x45ed31` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x45ed31` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x45ed31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x45ed34` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x45ed35` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x45ed3d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 70 | `0x45ed3d` | **CBRANCH** | `` | `(ram, 0x45ece6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x45ed3f` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x45ed3f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x45ed3f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x45ed44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x45ed44` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x45ed47` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x45ed4b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 78 | `0x45ed4b` | **CBRANCH** | `` | `(ram, 0x45ed98, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x45ed4d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x45ed4f` | **COPY** | `(unique, 0x100000e9, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x45ed51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x45ed51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x45ed51` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x45ed51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x45ed51` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x45ed51` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x45ed51` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x45ed51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x45ed54` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 90 | `0x45ed54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 91 | `0x45ed54` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 92 | `0x45ed54` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x45ed58` | **CBRANCH** | `` | `(ram, 0x45ed88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 94 | `0x45ed58` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x45ed5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x45ed5c` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 97 | `0x45ed5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x45ed5c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x45ed5e` | **CBRANCH** | `` | `(ram, 0x45ed88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x45ed5e` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x45ed60` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x42f, 4)` | Integer addition |
| 102 | `0x45ed60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x45ed60` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 104 | `0x45ed60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x45ed60` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x45ed60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x45ed67` | **CBRANCH** | `` | `(ram, 0x45ed7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x45ed69` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| 109 | `0x45ed69` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x45ed69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x45ed69` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x45ed6e` | **LOAD** | `(unique, 0x1000011d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 113 | `0x45ed6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x45ed77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 115 | `0x45ed77` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 116 | `0x45ed77` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45ed77` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x45ed77` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x45ed79` | **BRANCH** | `` | `(ram, 0x45ed83, 1)` | Unconditional jump to target address |
| 120 | `0x45ed79` | **COPY** | `(unique, 0x100000d1, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x45ed7b` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 122 | `0x45ed7b` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x45ed7b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x45ed7b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x45ed80` | **COPY** | `(unique, 0x100000d5, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x45ed88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x45ed88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x45ed88` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4), (ram, 0x97faf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x45ed88` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x45ed88` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x45ed88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x45ed8b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x45ed8c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 134 | `0x45ed94` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 135 | `0x45ed94` | **CBRANCH** | `` | `(ram, 0x45ed51, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x45ed98` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x45ed98` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x45ed98` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x45ed98` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0x97faf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x45ed9f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x35e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x45eda4` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb6f028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x45eda9` | **COPY** | `(unique, 0x100000f1, 4)` | `(ram, 0x97faf8, 4)` | Direct copy/assignment of a value |
| 143 | `0x45eda9` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x45edaa` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x45edaa` | **CBRANCH** | `` | `(ram, 0x45edac, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x45edaa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 147 | `0x45edaa` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 148 | `0x45edaa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 149 | `0x45edaa` | **BRANCH** | `` | `(ram, 0x45edaa, 1)` | Unconditional jump to target address |
| 150 | `0x45edaa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x45edaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x45edaa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x45edaa` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45edaa` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x45edaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45edaa` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x45edaa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45edaa` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x45edaa` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x45edaa` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x45edaa` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 162 | `0x45edaa` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x45edac` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100000c5, 4)` | Direct function call |
| 164 | `0x45edac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x45edac` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45edac` | **COPY** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4)` | Direct copy/assignment of a value |
| 167 | `0x45edac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45edac` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 169 | `0x45edac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45edac` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |