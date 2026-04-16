_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00512110`

> **Function:** `FUN_00512110` | **Entry:** `0x512110` | **Total ops:** 2181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040a453` | `0x40a453` | — | [method.md](../FUN_0040a453_0x40a453/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51211c` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1 | `0x51211c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x51211c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x512122` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 4 | `0x512122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 5 | `0x512122` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x512122` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x512122` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x512122` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x512122` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x512122` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x512122` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x51212c` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 18 | `0x51212c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x51212c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x51212f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0x512131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x512133` | **CBRANCH** | `` | `(ram, 0x5121ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x512139` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x512141` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x512149` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x512151` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x512151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x512151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x512154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x512156` | **CBRANCH** | `` | `(ram, 0x51216b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x51215a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 32 | `0x51215a` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51215a` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51215a` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51215a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51215a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x51215f` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x51215f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x51215f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x512166` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 54 | `0x512166` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x512166` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x512166` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x512166` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x512166` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x512166` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x512166` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x51216b` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x51216b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x51216b` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x51216b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x51216b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x51216b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x51216e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x512173` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x512179` | **CALL** | `(unique, 0x10000684, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 96 | `0x512179` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x512179` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x512179` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x512179` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x512179` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x512179` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x512179` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x512179` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x51217e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x512180` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 117 | `0x512180` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x512188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x512188` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x512188` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x512188` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x512188` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x512188` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x512188` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x51218a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x51218a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x51218d` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 133 | `0x51218d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 134 | `0x51218d` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51218d` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51218d` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51218d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51218d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x512190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x512190` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x512193` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 149 | `0x512193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x512193` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x512193` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x512193` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x512193` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x512193` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x512193` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x512193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x512196` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 163 | `0x512196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x512196` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x51219c` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x51219c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x51219c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5121a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x5121a4` | **CBRANCH** | `` | `(ram, 0x5121ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5121a6` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 171 | `0x5121a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5121a9` | **BRANCH** | `` | `(ram, 0x5121ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x5121ab` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x5121ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5121ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x5121ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x5121b0` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 178 | `0x5121b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5121b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 180 | `0x5121b6` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x5121b8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5121c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 183 | `0x5121c6` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5121c6` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5121c6` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5121c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5121c8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5121d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x5121d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x5121d3` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5121db` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 199 | `0x5121db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x5121db` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 201 | `0x5121db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5121de` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 203 | `0x5121de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 204 | `0x5121de` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5121de` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5121de` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5121de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5121de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5121e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x5121e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5121e8` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 219 | `0x5121e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x5121e8` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 221 | `0x5121e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x5121eb` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 223 | `0x5121eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 224 | `0x5121eb` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5121eb` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5121eb` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5121eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5121eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5121ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 237 | `0x5121ee` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5121ee` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5121ee` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5121ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5121f4` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 249 | `0x5121f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x5121f4` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5121f4` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5121f4` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5121f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5121f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5121f7` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 263 | `0x5121f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 264 | `0x5121f7` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5121f7` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5121f7` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5121f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5121f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5121fa` | **BRANCH** | `` | `(ram, 0x5122c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x512201` | **CALL** | `(unique, 0x1000062c, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 278 | `0x512201` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x512201` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x512201` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x512201` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x512201` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x512201` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x512201` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x512201` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x512201` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x512201` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x512201` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x512206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x512208` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 296 | `0x512208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x512208` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x512219` | **FLOAT_SUB** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (ram, 0x8cc7dc, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x51222e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc0133333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x512236` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x51223e` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 302 | `0x51223e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x51223e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x512241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x512243` | **CBRANCH** | `` | `(ram, 0x512258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x512247` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 307 | `0x512247` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x512247` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x512247` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x512247` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x512247` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x512247` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000429, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x512247` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x51224c` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 326 | `0x51224c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x51224c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x512253` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 329 | `0x512253` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x512253` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x512253` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x512253` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x512253` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x512253` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x512253` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x512258` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 348 | `0x512258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x512258` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x512258` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000429, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x512258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x512258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x51225b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x512260` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x512266` | **CALL** | `(unique, 0x10000640, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 371 | `0x512266` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x512266` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x512266` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x512266` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x512266` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x512266` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x512266` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x512266` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x51226b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x51226d` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 392 | `0x51226d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x51226d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x512273` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 395 | `0x512273` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x51227b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 397 | `0x51227b` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51227b` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51227b` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51227b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x51227d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x51227d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x512280` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 411 | `0x512280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 412 | `0x512280` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x512280` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x512280` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x512280` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x512280` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x512280` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x512280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x512283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x512283` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x512286` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 427 | `0x512286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 428 | `0x512286` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x512286` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x512286` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x512286` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x512286` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x512286` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x512286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x512289` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 441 | `0x512289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x512289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x51228f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x512291` | **CBRANCH** | `` | `(ram, 0x5122a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x512295` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 446 | `0x512295` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x512295` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x512295` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x512295` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x512295` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x512295` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x512295` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x51229a` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 465 | `0x51229a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x51229a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x5122a1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 468 | `0x5122a1` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5122a1` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5122a1` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5122a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5122a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x5122a6` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 487 | `0x5122a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5122a6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5122a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5122a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x5122a9` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 508 | `0x5122a9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x5122ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 510 | `0x5122ae` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 511 | `0x5122ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x5122b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 513 | `0x5122b6` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5122b6` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5122b6` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5122b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x5122b8` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 525 | `0x5122b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x5122b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x5122bb` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 528 | `0x5122bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 529 | `0x5122bb` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5122bb` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5122bb` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5122bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5122bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x5122be` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 542 | `0x5122be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x5122be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5122c1` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 545 | `0x5122c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 546 | `0x5122c1` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5122c1` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5122c1` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5122c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5122c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x5122c4` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 559 | `0x5122c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x5122c4` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 561 | `0x5122c4` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 562 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5122c4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5122c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5122c4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| 581 | `0x5122c4` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| 582 | `0x5122c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x5122ca` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 584 | `0x5122ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x5122ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x5122cd` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 587 | `0x5122cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x5122d1` | **CBRANCH** | `` | `(ram, 0x5123bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x5122d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 590 | `0x5122d7` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5122d7` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5122d7` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5122d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5122d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x5122dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 609 | `0x5122df` | **CBRANCH** | `` | `(ram, 0x5122f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x5122e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 611 | `0x5122e7` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5122e7` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5122e7` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5122e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5122e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x5122ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x5122ef` | **CBRANCH** | `` | `(ram, 0x5123bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x5122f5` | **INT_ADD** | `(unique, 0x100007d8, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 632 | `0x5122f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 633 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5122f5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5122f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5122f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x5122fb` | **INT_ADD** | `(unique, 0x100007dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 653 | `0x5122fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x5122fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x5122fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x512300` | **CBRANCH** | `` | `(ram, 0x512315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x512304` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 658 | `0x512304` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x512304` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x512304` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x512304` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x512304` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x512304` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x512304` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x512309` | **INT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 677 | `0x512309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x512309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x512310` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 680 | `0x512310` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x512310` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x512310` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x512310` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x512310` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x512310` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x512310` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x512315` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 699 | `0x512315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x512315` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x512315` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x512315` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x512315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x512318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 720 | `0x51231a` | **INT_ADD** | `(unique, 0x100007e8, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 721 | `0x51231a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x51231a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x512324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x512324` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x51232b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x51232b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x512332` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 728 | `0x512332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x512332` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x512335` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x512337` | **CBRANCH** | `` | `(ram, 0x51234c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x51233b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 733 | `0x51233b` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51233b` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51233b` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51233b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51233b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x512340` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 755 | `0x512340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x512340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x512347` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 758 | `0x512347` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x512347` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x512347` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x512347` | **INDIRECT** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x512347` | **INDIRECT** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x512347` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x512347` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x51234c` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 780 | `0x51234c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (ram, 0x8cc7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (ram, 0x8cc7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (ram, 0x8ccc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (ram, 0x8ccc64, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (ram, 0x8ccc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (ram, 0x8ccc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (ram, 0x8ccc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (ram, 0x8ccc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccca0, 4)` | `(ram, 0x8ccca0, 4), (ram, 0x8ccca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x51234c` | **MULTIEQUAL** | `(ram, 0x8ccca4, 4)` | `(ram, 0x8ccca4, 4), (ram, 0x8ccca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x51234c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x51234c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x51234c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x51234f` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 803 | `0x51234f` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x512352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 805 | `0x512358` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 806 | `0x512358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x512358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x51235f` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 809 | `0x51235f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x51235f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x512362` | **INT_ADD** | `(unique, 0x10000804, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 812 | `0x512362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 813 | `0x512362` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x51236c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xbfc66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x512374` | **INT_ADD** | `(unique, 0x10000808, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 816 | `0x512374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x512374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x512377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x512379` | **CBRANCH** | `` | `(ram, 0x51238e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x51237d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 821 | `0x51237d` | **INDIRECT** | `(ram, 0x8cc7dc, 4)` | `(ram, 0x8cc7dc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x51237d` | **INDIRECT** | `(ram, 0x8cc7e0, 4)` | `(ram, 0x8cc7e0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc60, 4)` | `(ram, 0x8ccc60, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc64, 4)` | `(ram, 0x8ccc64, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc68, 4)` | `(ram, 0x8ccc68, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc6c, 4)` | `(ram, 0x8ccc6c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc70, 4)` | `(ram, 0x8ccc70, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x51237d` | **INDIRECT** | `(ram, 0x8ccc74, 4)` | `(ram, 0x8ccc74, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)