# P-code Listing: `FUN_007dcd90`

> **Function:** `FUN_007dcd90` | **Entry:** `0x7dcd90` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `0x7dcab0` | — | [method.md](../FUN_007dcab0_0x7dcab0/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007db570` | `0x7db570` | — | [method.md](../FUN_007db570_0x7db570/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007db810` | `0x7db810` | — | [method.md](../FUN_007db810_0x7db810/method.md) | No |
| `FUN_007da8c0` | `0x7da8c0` | — | [method.md](../FUN_007da8c0_0x7da8c0/method.md) | No |
| `FUN_007daa50` | `0x7daa50` | — | [method.md](../FUN_007daa50_0x7daa50/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcd90` | **COPY** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dcd97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7dcda1` | **CBRANCH** | `` | `(ram, 0x7dcffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7dcda7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7dcdae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 5 | `0x7dcdae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7dcdae` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7dcdae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7dcdae` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7dcdae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7dcdae` | **COPY** | `(unique, 0x100002dd, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 11 | `0x7dcdae` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7dcdb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7dcdba` | **CBRANCH** | `` | `(ram, 0x7dcffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7dcdc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7dcdc6` | **CBRANCH** | `` | `(ram, 0x7dcee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7dcdcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 17 | `0x7dcdcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7dcdcf` | **CBRANCH** | `` | `(ram, 0x7dcee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7dcdd9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7dcddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7dcdde` | **CBRANCH** | `` | `(ram, 0x7dcee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7dcdde` | **COPY** | `(unique, 0x100002f1, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7dcde8` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x7dcde8` | **CBRANCH** | `` | `(ram, 0x7dcdea, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7dcde8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x7dcde8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7dcde8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 28 | `0x7dcde8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7dcde8` | **CBRANCH** | `` | `(ram, 0x7dcde8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7dcde8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7dcde8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7dcde8` | **COPY** | `(unique, 0x100002ed, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7dcdea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7dcdee` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 35 | `0x7dcdf0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x7dcdf5` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x100002d5, 4), (stack, 0xff...` | Direct function call |
| 37 | `0x7dcdf5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7dcdf5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7dcdf5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7dcdf5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7dcdfe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7dce07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7db570, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 43 | `0x7dce07` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7dce07` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7dce07` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dce07` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7dce0c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 48 | `0x7dce0c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7dce19` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7dce19` | **INT_RIGHT** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002f9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7dce19` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7dce1f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x7dce23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7dce2f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x7dce2f` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 56 | `0x7dce2f` | **INT_RIGHT** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002fd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x7dce2f` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7dce33` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7dce33` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x8, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 60 | `0x7dce33` | **PIECE** | `(unique, 0x10000305, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| 61 | `0x7dce33` | **INT_RIGHT** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000301, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x7dce33` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 63 | `0x7dce33` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7dce37` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 65 | `0x7dce37` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7dce37` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7dce37` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7dce37` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7dce44` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 70 | `0x7dce44` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7dce44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dce44` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dce44` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7dce44` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(const, 0x0, 4), (const, 0x883184, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7dce4a` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100002d5, 4)` | Direct function call |
| 76 | `0x7dce4a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7dce4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7dce4a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7dce4a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7dce57` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 81 | `0x7dce57` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7dce57` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7dce57` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7dce57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7dce57` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(const, 0x0, 4), (const, 0x883184, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x7dce57` | **COPY** | `(unique, 0x100002d9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7dce5c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7dce62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x7dce64` | **CBRANCH** | `` | `(ram, 0x7dce7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7dce6d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002d5, 4), (stack, 0x8,...` | Direct function call |
| 91 | `0x7dce6d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7dce6d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7dce6d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7dce6d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7dce75` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 96 | `0x7dce75` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7dce75` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7dce75` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7dce75` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x7dce7d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7dce7d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7dce7d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7dce7d` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 104 | `0x7dce7d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x7dce81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x7dce89` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x7dce89` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x5, 3), (stack, 0x14, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 108 | `0x7dce8d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 109 | `0x7dce8d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7dce8d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7dce8d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7dce8d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x7dce92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x7dce9a` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 115 | `0x7dce9a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7dce9a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7dce9a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7dce9a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7dce9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x7dcea5` | **CALL** | `` | `(ram, 0x7db810, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 121 | `0x7dcea5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7dcea5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7dcea5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7dcea5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x7dceaa` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x100002d5, 4), (const, 0x110, 4)` | Integer addition |
| 126 | `0x7dceaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7dceaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7dceb9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x7dceb9` | **INT_RIGHT** | `(unique, 0x100002c9, 4)` | `(unique, 0x1000030d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x7dceb9` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7dcebf` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 132 | `0x7dcec3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x7dcecf` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100002cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x7dcecf` | **PIECE** | `(stack, 0x14, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 135 | `0x7dcecf` | **INT_RIGHT** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000311, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x7dcecf` | **CAST** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7dced3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100002d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x7dced3` | **PIECE** | `(stack, 0x14, 3)` | `(register, 0x8, 1), (stack, 0x14, 2)` | Concatenate two values into a larger one |
| 139 | `0x7dced3` | **PIECE** | `(stack, 0x14, 4)` | `(register, 0x0, 1), (stack, 0x14, 3)` | Concatenate two values into a larger one |
| 140 | `0x7dced3` | **INT_RIGHT** | `(unique, 0x100002d1, 4)` | `(unique, 0x10000315, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x7dced3` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7dced7` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 143 | `0x7dced7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7dced7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7dced7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7dced7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x7dcee6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 148 | `0x7dceeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x7dceed` | **CBRANCH** | `` | `(ram, 0x7dcfdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7dcef3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7dcefa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (unique, 0x100002d5, 4), (stack, 0xff...` | Direct function call |
| 152 | `0x7dcefa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7dcefa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7dcefa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7dcefa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7dcefa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x7dcf04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x7dcf06` | **CBRANCH** | `` | `(ram, 0x7dcfdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7dcf0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002dd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7dcf0e` | **CBRANCH** | `` | `(ram, 0x7dcf25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7dcf10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4)` | Load value from memory address |
| 162 | `0x7dcf10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x7dcf13` | **CBRANCH** | `` | `(ram, 0x7dcf25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7dcf17` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7dcf1a` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7dcf1c` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x7dcf1c` | **CBRANCH** | `` | `(ram, 0x7dcf1e, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7dcf1c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 169 | `0x7dcf1c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7dcf1c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 171 | `0x7dcf1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x7dcf1c` | **CBRANCH** | `` | `(ram, 0x7dcf1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7dcf1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7dcf1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7dcf1c` | **COPY** | `(unique, 0x100002e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7dcf1e` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 177 | `0x7dcf1e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x7dcf20` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 179 | `0x7dcf23` | **BRANCH** | `` | `(ram, 0x7dcf27, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x7dcf25` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7dcf27` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x7dcf27` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 183 | `0x7dcf27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x7dcf2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x7dcf31` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (unique, 0x7400, 4)` | Direct function call |
| 186 | `0x7dcf31` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7dcf31` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7dcf31` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7dcf31` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7dcf31` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x7dcf36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x7dcf3e` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 193 | `0x7dcf3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7dcf3e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7dcf3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7dcf3e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7dcf3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x7dcf4b` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 199 | `0x7dcf4b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7dcf4b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7dcf4b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7dcf4b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7dcf4b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7dcf4b` | **PTRSUB** | `(unique, 0x10000271, 4)` | `(const, 0x0, 4), (const, 0x88316c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x7dcf51` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x100002d5, 4)` | Direct function call |
| 206 | `0x7dcf51` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7dcf51` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7dcf51` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7dcf51` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7dcf51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x7dcf5e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 212 | `0x7dcf5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7dcf5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7dcf5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7dcf5e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7dcf5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7dcf5e` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(const, 0x0, 4), (const, 0x88316c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x7dcf6a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 219 | `0x7dcf6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x7dcf6d` | **CBRANCH** | `` | `(ram, 0x7dcf8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7dcf6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x7dcf71` | **CBRANCH** | `` | `(ram, 0x7dcf8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7dcf76` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x100002d5, 4), (stack, 0x14...` | Direct function call |
| 224 | `0x7dcf76` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7dcf76` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7dcf76` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7dcf76` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7dcf76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x7dcf82` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (stack, 0x14...` | Direct function call |
| 230 | `0x7dcf82` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7dcf82` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7dcf82` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7dcf82` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7dcf82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x7dcf8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x7dcf8a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7dcf8a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7dcf8a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7dcf8a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7dcf8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7dcf8c` | **CBRANCH** | `` | `(ram, 0x7dcf99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x7dcf91` | **CALL** | `` | `(ram, 0x7daa50, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 243 | `0x7dcf91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7dcf91` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7dcf91` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7dcf91` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7dcf91` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x7dcf99` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002d5, 4), (const, 0x110, 4)` | Integer addition |
| 249 | `0x7dcf99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x7dcf99` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7dcf99` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7dcf99` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7dcf99` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7dcf99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7dcf99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7dcf9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x7dcfa5` | **CALL** | `` | `(ram, 0x7da8c0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 258 | `0x7dcfa5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7dcfa5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7dcfa5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7dcfa5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7dcfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x7dcfaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x7dcfb2` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x100002d5, 4), (unique, 0x7...` | Direct function call |
| 265 | `0x7dcfb2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7dcfb2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7dcfb2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7dcfb2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7dcfb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x7dcfbd` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x100002d5, 4), (stack, 0x14...` | Direct function call |
| 271 | `0x7dcfbd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7dcfbd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dcfbd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7dcfbd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7dcfbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x7dcfcb` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x100002d5, 4), (stack, 0xff...` | Direct function call |
| 277 | `0x7dcfcb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7dcfcb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7dcfcb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7dcfcb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x7dcfda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 282 | `0x7dcfdb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7dcfdb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7dcfdb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7dcfdb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x7dcfe1` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 287 | `0x7dcfe1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7dcfe1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7dcfe1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7dcfe1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7dcfe1` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(const, 0x0, 4), (const, 0x8e0180, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x7dcfeb` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 293 | `0x7dcfeb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dcfeb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dcfeb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7dcfeb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x7dcffa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 298 | `0x7dcffb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7dcffb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7dcffb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7dcffb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x7dd001` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x100002d5, 4), (unique, 0x1...` | Direct function call |
| 303 | `0x7dd001` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7dd001` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7dd001` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7dd001` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7dd001` | **PTRSUB** | `(unique, 0x10000285, 4)` | `(const, 0x0, 4), (const, 0x8e019c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x7dd010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |