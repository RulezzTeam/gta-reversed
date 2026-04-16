# P-code Listing: `FUN_005b8700`

> **Function:** `FUN_005b8700` | **Entry:** `0x5b8700` | **Total ops:** 385

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_00538690` | `0x538690` | — | [method.md](../FUN_00538690_0x538690/method.md) | No |
| `FUN_005b4ab0` | `0x5b4ab0` | — | [method.md](../FUN_005b4ab0_0x5b4ab0/method.md) | No |
| `FUN_005b4b40` | `0x5b4b40` | — | [method.md](../FUN_005b4b40_0x5b4b40/method.md) | No |
| `FUN_005b4c80` | `0x5b4c80` | — | [method.md](../FUN_005b4c80_0x5b4c80/method.md) | No |
| `FUN_005b4d70` | `0x5b4d70` | — | [method.md](../FUN_005b4d70_0x5b4d70/method.md) | No |
| `FUN_005b8030` | `0x5b8030` | — | [method.md](../FUN_005b8030_0x5b8030/method.md) | No |
| `FUN_005b4530` | `0x5b4530` | — | [method.md](../FUN_005b4530_0x5b4530/method.md) | No |
| `FUN_005b41c0` | `0x5b41c0` | — | [method.md](../FUN_005b41c0_0x5b41c0/method.md) | No |
| `FUN_005b41f0` | `0x5b41f0` | — | [method.md](../FUN_005b41f0_0x5b41f0/method.md) | No |
| `FUN_005b4380` | `0x5b4380` | — | [method.md](../FUN_005b4380_0x5b4380/method.md) | No |
| `FUN_005b47b0` | `0x5b47b0` | — | [method.md](../FUN_005b47b0_0x5b47b0/method.md) | No |
| `FUN_005b4740` | `0x5b4740` | — | [method.md](../FUN_005b4740_0x5b4740/method.md) | No |
| `FUN_005b45d0` | `0x5b45d0` | — | [method.md](../FUN_005b45d0_0x5b45d0/method.md) | No |
| `FUN_005b81d0` | `0x5b81d0` | — | [method.md](../FUN_005b81d0_0x5b81d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `thunk_FUN_015649e0` | `0x404780` | — | [method.md](../thunk_FUN_015649e0_0x404780/method.md) | No |
| `thunk_FUN_01569770` | `0x4047b0` | — | [method.md](../thunk_FUN_01569770_0x4047b0/method.md) | No |
| `FUN_00404de0` | `0x404de0` | — | [method.md](../FUN_00404de0_0x404de0/method.md) | No |
| `FUN_005b51e0` | `0x5b51e0` | — | [method.md](../FUN_005b51e0_0x5b51e0/method.md) | No |
| `FUN_00405110` | `0x405110` | — | [method.md](../FUN_00405110_0x405110/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b870e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b8711` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b8714` | **COPY** | `(ram, 0xbcc0d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b871a` | **CALL** | `(unique, 0x10000224, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x100001de, 4)` | Direct function call |
| 4 | `0x5b871a` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b871a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b871a` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b871a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5b8722` | **CALL** | `(unique, 0x10000228, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 9 | `0x5b8722` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b8722` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b8722` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b872a` | **INT_NOTEQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x10000207, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5b872c` | **CBRANCH** | `` | `(ram, 0x5b8a1f, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5b872c` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b872c` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b872c` | **MULTIEQUAL** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b872c` | **MULTIEQUAL** | `(unique, 0x1000020b, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b872c` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5b8734` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000207, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5b8736` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5b8738` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b873e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5b8741` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5b8747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fe, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5b8749` | **CBRANCH** | `` | `(ram, 0x5b88fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b874f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5b8752` | **CBRANCH** | `` | `(ram, 0x5b876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5b8754` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5b8754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5b8754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5b8758` | **CBRANCH** | `` | `(ram, 0x5b876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5b875a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5b875a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5b875a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5b875e` | **CBRANCH** | `` | `(ram, 0x5b876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5b8760` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5b8760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5b8760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5b8764` | **CBRANCH** | `` | `(ram, 0x5b876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b8766` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b876b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| 42 | `0x5b876b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5b876e` | **CBRANCH** | `` | `(ram, 0x5b878c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b8770` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5b8770` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5b8770` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5b8774` | **CBRANCH** | `` | `(ram, 0x5b878c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5b8776` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5b8776` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5b8776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5b877a` | **CBRANCH** | `` | `(ram, 0x5b878c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5b877c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5b877c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5b877c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5b8780` | **CBRANCH** | `` | `(ram, 0x5b878c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5b8782` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5b8787` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5b878c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x5b878f` | **CBRANCH** | `` | `(ram, 0x5b87ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5b8791` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5b8791` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5b8791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5b8795` | **CBRANCH** | `` | `(ram, 0x5b87ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5b8797` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5b8797` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5b8797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5b879b` | **CBRANCH** | `` | `(ram, 0x5b87ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5b879d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5b879d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5b879d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x5b87a1` | **CBRANCH** | `` | `(ram, 0x5b87ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5b87a3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5b87a8` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5b87ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x5b87af` | **CBRANCH** | `` | `(ram, 0x5b87cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5b87b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5b87b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5b87b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5b87b5` | **CBRANCH** | `` | `(ram, 0x5b87cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5b87b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5b87b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5b87b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5b87bb` | **CBRANCH** | `` | `(ram, 0x5b87cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5b87bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5b87bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5b87bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5b87c1` | **CBRANCH** | `` | `(ram, 0x5b87cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5b87c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5b87c8` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x5b87cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5b87d0` | **CBRANCH** | `` | `(ram, 0x5b87ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5b87d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5b87d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5b87d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x5b87d6` | **CBRANCH** | `` | `(ram, 0x5b87ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5b87d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5b87d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5b87d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x5b87dc` | **CBRANCH** | `` | `(ram, 0x5b87ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5b87de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5b87de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5b87de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x68, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x5b87e2` | **CBRANCH** | `` | `(ram, 0x5b87ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5b87e4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5b87e9` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x5b87ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x5b87f1` | **CBRANCH** | `` | `(ram, 0x5b880d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5b87f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5b87f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5b87f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x5b87f6` | **CBRANCH** | `` | `(ram, 0x5b880d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x5b87f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5b87f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5b87f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x5b87fb` | **CBRANCH** | `` | `(ram, 0x5b880d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5b87fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5b87fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5b87fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x5b8801` | **CBRANCH** | `` | `(ram, 0x5b880d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5b8803` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5b8808` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x5b880d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x5b8810` | **CBRANCH** | `` | `(ram, 0x5b882d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5b8812` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5b8812` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5b8812` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x5b8816` | **CBRANCH** | `` | `(ram, 0x5b882d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5b8818` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5b8818` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5b8818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x5b881b` | **CBRANCH** | `` | `(ram, 0x5b882d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5b881d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5b881d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5b881d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x5b8821` | **CBRANCH** | `` | `(ram, 0x5b882d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5b8823` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5b8828` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x5b882d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5b8830` | **CBRANCH** | `` | `(ram, 0x5b884d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5b8832` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5b8832` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x5b8832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x5b8836` | **CBRANCH** | `` | `(ram, 0x5b884d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5b8838` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5b8838` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5b8838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x5b883b` | **CBRANCH** | `` | `(ram, 0x5b884d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5b883d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5b883d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x5b883d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x5b8841` | **CBRANCH** | `` | `(ram, 0x5b884d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5b8843` | **COPY** | `(register, 0x18, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5b8848` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x5b884d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x5b8850` | **CBRANCH** | `` | `(ram, 0x5b886d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5b8852` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5b8852` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5b8852` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x5b8856` | **CBRANCH** | `` | `(ram, 0x5b886d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5b8858` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5b8858` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5b8858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x5b885b` | **CBRANCH** | `` | `(ram, 0x5b886d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5b885d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5b885d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5b885d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x5b8861` | **CBRANCH** | `` | `(ram, 0x5b886d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5b8863` | **COPY** | `(register, 0x18, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5b8868` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x5b886d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x5b886f` | **CBRANCH** | `` | `(ram, 0x5b888d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5b8871` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5b8871` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5b8871` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x5b8875` | **CBRANCH** | `` | `(ram, 0x5b888d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5b8877` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5b8877` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5b8877` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x5b887b` | **CBRANCH** | `` | `(ram, 0x5b888d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5b887d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5b887d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5b887d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x5b8881` | **CBRANCH** | `` | `(ram, 0x5b888d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5b8883` | **COPY** | `(register, 0x18, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5b8888` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x5b888d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x5b8890` | **CBRANCH** | `` | `(ram, 0x5b88ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5b8892` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5b8892` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x5b8892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x5b8896` | **CBRANCH** | `` | `(ram, 0x5b88ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5b8898` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5b8898` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x5b8898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x5b889c` | **CBRANCH** | `` | `(ram, 0x5b88ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5b889e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5b889e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5b889e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x5b88a2` | **CBRANCH** | `` | `(ram, 0x5b88ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5b88a4` | **COPY** | `(register, 0x18, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5b88a9` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x5b88ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x5b88b1` | **CBRANCH** | `` | `(ram, 0x5b88cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5b88b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x5b88b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x5b88b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x5b88b6` | **CBRANCH** | `` | `(ram, 0x5b88cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5b88b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5b88b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x5b88b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x79, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x5b88bc` | **CBRANCH** | `` | `(ram, 0x5b88cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5b88be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5b88be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x5b88be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x5b88c1` | **CBRANCH** | `` | `(ram, 0x5b88cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5b88c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x5b88c8` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x5b88cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x5b88d0` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5b88d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5b88d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5b88d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x75, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x5b88da` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5b88e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5b88e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x5b88e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x5b88e4` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x5b88ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5b88ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5b88ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x5b88ee` | **CBRANCH** | `` | `(ram, 0x5b8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x5b88f4` | **COPY** | `(register, 0x18, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x5b88f9` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x5b88fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x5b8901` | **CBRANCH** | `` | `(ram, 0x5b8916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5b8903` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x5b8903` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x5b8903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x5b8907` | **CBRANCH** | `` | `(ram, 0x5b8916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5b8909` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5b8909` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x5b8909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x5b890d` | **CBRANCH** | `` | `(ram, 0x5b8916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x5b890f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5b8911` | **BRANCH** | `` | `(ram, 0x5b8a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x5b8922` | **BRANCHIND** | `` | `(unique, 0x100001fe, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 247 | `0x5b892a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538690, 8), (unique, 0x10000207, 4)` | Direct function call |
| 248 | `0x5b892a` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b892a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x5b8938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 251 | `0x5b8938` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x5b8938` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e6, 4), (ram, 0xbcc0d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5b893f` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 254 | `0x5b8946` | **BRANCH** | `` | `(ram, 0x5b8a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x5b894c` | **CALL** | `` | `(ram, 0x5b4ab0, 8), (unique, 0x10000207, 4)` | Direct function call |
| 256 | `0x5b894c` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b894c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x5b8951` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x5b8957` | **CALL** | `` | `(ram, 0x5b4b40, 8), (unique, 0x10000207, 4)` | Direct function call |
| 260 | `0x5b8957` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b8957` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x5b895c` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x5b8967` | **CALL** | `` | `(ram, 0x5b4c80, 8), (unique, 0x10000207, 4), (stack, 0x4, 4)` | Direct function call |
| 264 | `0x5b8967` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b8967` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x5b896f` | **BRANCH** | `` | `(ram, 0x5b8a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x5b8975` | **CALL** | `` | `(ram, 0x5b4d70, 8), (unique, 0x10000207, 4)` | Direct function call |
| 268 | `0x5b8975` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b8975` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x5b897a` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x5b8980` | **CALL** | `` | `(ram, 0x5b8030, 8), (unique, 0x10000207, 4)` | Direct function call |
| 272 | `0x5b8980` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b8980` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x5b8985` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x5b8988` | **CALL** | `` | `(ram, 0x5b4530, 8), (unique, 0x10000207, 4)` | Direct function call |
| 276 | `0x5b8988` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b8988` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x5b898d` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x5b898f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000202, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x5b8992` | **CBRANCH** | `` | `(ram, 0x5b89a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x5b8994` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x5b899a` | **CALL** | `` | `(ram, 0x5b41c0, 8), (unique, 0x10000207, 4), (unique, 0x7...` | Direct function call |
| 283 | `0x5b899a` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b899a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x5b89a2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x5b89a4` | **BRANCH** | `` | `(ram, 0x5b8a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x5b89aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x5b89ac` | **CBRANCH** | `` | `(ram, 0x5b89bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5b89b2` | **CALL** | `` | `(ram, 0x5b41f0, 8), (unique, 0x10000207, 4), (const, 0xff...` | Direct function call |
| 290 | `0x5b89b2` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b89b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x5b89ba` | **BRANCH** | `` | `(ram, 0x5b89d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x5b89bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020f, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x5b89bf` | **CBRANCH** | `` | `(ram, 0x5b89c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x5b89c1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5b89c3` | **BRANCH** | `` | `(ram, 0x5b89cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x5b89c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020f, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x5b89c8` | **CBRANCH** | `` | `(ram, 0x5b89d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x5b89ca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x5b89cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x5b89d0` | **CALL** | `` | `(ram, 0x5b4380, 8), (unique, 0x10000207, 4), (const, 0xff...` | Direct function call |
| 302 | `0x5b89d0` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b89d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x5b89d8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000202, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x5b89d8` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5b89d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x5b89d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x5b89dc` | **CBRANCH** | `` | `(ram, 0x5b8a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x5b89de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x5b89e1` | **BRANCH** | `` | `(ram, 0x5b8a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x5b89e4` | **CALL** | `` | `(ram, 0x5b47b0, 8), (unique, 0x10000207, 4)` | Direct function call |
| 312 | `0x5b89e4` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b89e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x5b89e9` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x5b89ee` | **CALL** | `` | `(ram, 0x5b4740, 8), (unique, 0x10000207, 4), (const, 0x0, 4)` | Direct function call |
| 316 | `0x5b89ee` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5b89ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x5b89f6` | **BRANCH** | `` | `(ram, 0x5b8a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x5b89f9` | **CALL** | `` | `(ram, 0x5b45d0, 8), (unique, 0x10000207, 4)` | Direct function call |
| 320 | `0x5b89f9` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5b89f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x5b89fe` | **BRANCH** | `` | `(ram, 0x5b8a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 323 | `0x5b8a01` | **CALL** | `` | `(ram, 0x5b81d0, 8), (unique, 0x10000207, 4)` | Direct function call |
| 324 | `0x5b8a01` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5b8a01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x5b8a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fe, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 327 | `0x5b8a09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5b8a09` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (ram, 0xbcc0d8, 4), (ram, 0xbcc0...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5b8a09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x5b8a0c` | **CBRANCH** | `` | `(ram, 0x5b8a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x5b8a0e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001fe, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5b8a0e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b8a0e` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5b8a0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020f, 4), (unique, 0x1000020f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x5b8a0f` | **CALL** | `(unique, 0x1000022c, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 336 | `0x5b8a0f` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5b8a0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b8a0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5b8a1f` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(unique, 0x1000020b, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x5b8a20` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 341 | `0x5b8a20` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x5b8a2e` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x5b8a33` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 344 | `0x5b8a33` | **CBRANCH** | `` | `(ram, 0x5b8a6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5b8a33` | **COPY** | `(unique, 0x1000021c, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5b8a36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404780, 8), (ram, 0xbcc0d8, 4)` | Direct function call |
| 347 | `0x5b8a36` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x5b8a3e` | **CALL** | `(unique, 0x10000230, 4)` | `(ram, 0x4047b0, 8), (register, 0x0, 4)` | Direct function call |
| 349 | `0x5b8a3e` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b8a3e` | **COPY** | `(unique, 0x10000218, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |
| 351 | `0x5b8a3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x5b8a4e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbcc0d8, 4)` | Signed integer less-than (<) |
| 353 | `0x5b8a4e` | **CBRANCH** | `` | `(ram, 0x5b8a6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x5b8a55` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000238, 4)` | Integer subtraction |
| 355 | `0x5b8a55` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x5b8a55` | **CAST** | `(unique, 0x10000234, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| 357 | `0x5b8a55` | **CAST** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5b8a59` | **COPY** | `(unique, 0x10000220, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x5b8a60` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (unique, 0x1000023c, 4)` | Integer addition |
| 360 | `0x5b8a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 361 | `0x5b8a60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5b8a60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000220, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5b8a60` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5b8a60` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 365 | `0x5b8a60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5b8a63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 367 | `0x5b8a63` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x5b8a65` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x5b8a68` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 370 | `0x5b8a68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x5b8a69` | **CBRANCH** | `` | `(ram, 0x5b8a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x5b8a6b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000218, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5b8a6b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5b8a6b` | **MULTIEQUAL** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4), (ram, 0xbcc0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x5b8a6f` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0xbcc0e0, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x5b8a6f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e2, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5b8a79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404de0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 378 | `0x5b8a79` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x5b8a7f` | **CALL** | `` | `(ram, 0x5b51e0, 8), (register, 0x0, 4)` | Direct function call |
| 380 | `0x5b8a7f` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x5b8a85` | **CALL** | `` | `(ram, 0x405110, 8), (register, 0x18, 4)` | Direct function call |
| 382 | `0x5b8a85` | **INDIRECT** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x5b8a92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 384 | `0x5b8a92` | **COPY** | `(ram, 0xbcc0d8, 4)` | `(ram, 0xbcc0d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |