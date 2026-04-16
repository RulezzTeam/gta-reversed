_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0054a2c6`

> **Function:** `FUN_0054a2c6` | **Entry:** `0x54a2c6` | **Total ops:** 4262

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00543890` | `0x543890` | — | [method.md](../FUN_00543890_0x543890/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_0071bc40` | `0x71bc40` | — | [method.md](../FUN_0071bc40_0x71bc40/method.md) | No |
| `thunk_FUN_00404d09` | `0x4a0d70` | — | [method.md](../thunk_FUN_00404d09_0x4a0d70/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_00458970` | `0x458970` | — | [method.md](../FUN_00458970_0x458970/method.md) | No |
| `FUN_0071af70` | `0x71af70` | — | [method.md](../FUN_0071af70_0x71af70/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00543220` | `0x543220` | — | [method.md](../FUN_00543220_0x543220/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00547b80` | `0x547b80` | — | [method.md](../FUN_00547b80_0x547b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| byte | byte | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a2c6` | **COPY** | `(unique, 0x100018ae, 4)` | `(stack, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54a2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54a2cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x94, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x54a2d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x54a2d2` | **INT_AND** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x54a2d8` | **COPY** | `(stack, 0x1f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x54a2dd` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x54a2e2` | **COPY** | `(stack, 0x37, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x54a2e7` | **CBRANCH** | `` | `(ram, 0x54a308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x54a2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x54a2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x54a2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x54a2ec` | **INT_AND** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x54a2ef` | **CBRANCH** | `` | `(ram, 0x54a308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x54a2f1` | **LOAD** | `(unique, 0x10001922, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x54a2f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 16 | `0x54a2f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x94, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x54a2f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x54a2f7` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x54a2ff` | **CBRANCH** | `` | `(ram, 0x54a320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x54a301` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x54a306` | **BRANCH** | `` | `(ram, 0x54a320, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x54a308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x54a308` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x54a30b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x54a30b` | **INT_AND** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x54a30e` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x54a316` | **CBRANCH** | `` | `(ram, 0x54a320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x54a318` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x54a320` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000156, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x54a320` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x54a320` | **INT_AND** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| 32 | `0x54a320` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x54a320` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x54a323` | **CBRANCH** | `` | `(ram, 0x54a3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x54a329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x54a329` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x54a32b` | **CBRANCH** | `` | `(ram, 0x54a3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x54a331` | **INT_ADD** | `(unique, 0x1000192a, 4)` | `(unique, 0x10001926, 4), (const, 0x36, 4)` | Integer addition |
| 39 | `0x54a331` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x54a331` | **CAST** | `(unique, 0x10001926, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x54a331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000192a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x54a334` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x54a336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x54a338` | **CBRANCH** | `` | `(ram, 0x54a3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x54a33c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 46 | `0x54a33c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x54a33c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x54a33c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x54a33c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54a33c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x54a33c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x54a33c` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x54a33c` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x54a33c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x54a33c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x54a33c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x54a33c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x54a33c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x54a33c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x54a33c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x54a33c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x54a33c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x54a33c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x54a33c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x54a33c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x54a33c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x54a33c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x54a33c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x54a33c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54a33c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54a33c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x54a33c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x54a33c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x54a33c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x54a33c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x54a341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x54a343` | **CBRANCH** | `` | `(ram, 0x54a3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x54a345` | **INT_ADD** | `(unique, 0x10001932, 4)` | `(unique, 0x1000192e, 4), (const, 0x36, 4)` | Integer addition |
| 79 | `0x54a345` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x54a345` | **CAST** | `(unique, 0x1000192e, 4)` | `(unique, 0x100018ae, 4)` | Type cast without changing bit representation |
| 81 | `0x54a345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x54a34a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 83 | `0x54a34d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x54a350` | **CBRANCH** | `` | `(ram, 0x54a3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x54a352` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x54a355` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x54a357` | **CBRANCH** | `` | `(ram, 0x54a365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x54a359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x54a35b` | **CBRANCH** | `` | `(ram, 0x54a365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x54a35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x54a35d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x54a360` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000166, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x54a360` | **INT_AND** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x54a363` | **CBRANCH** | `` | `(ram, 0x54a3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x54a365` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x54a365` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x54a36b` | **FLOAT_SUB** | `(unique, 0x1000016e, 4)` | `(unique, 0x10001936, 4), (const, 0x44fa0000, 4)` | Floating-point subtraction |
| 98 | `0x54a36b` | **CAST** | `(unique, 0x10001936, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x54a37b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000016e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x54a37e` | **CBRANCH** | `` | `(ram, 0x54a388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x54a382` | **COPY** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x54a388` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x54a388` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x54a38e` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x54a394` | **FLOAT_DIV** | `(unique, 0x10000186, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000182, 4)` | Floating-point division |
| | | | | | |
| 106 | `0x54a39e` | **BRANCH** | `` | `(ram, 0x54a3a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x54a3a0` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 108 | `0x54a3a0` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x54a3a0` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x54a3a0` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x54a3a0` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x54a3a0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1), (stack, 0x1f, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1), (stack, 0x37, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x54a3a0` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x54a3a8` | **INT_ADD** | `(unique, 0x1000193e, 4)` | `(unique, 0x1000193a, 4), (const, 0x36, 4)` | Integer addition |
| 138 | `0x54a3a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x54a3a8` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x54a3a8` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x54a3a8` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x54a3a8` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x54a3a8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x10000186, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x54a3a8` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x54a3a8` | **CAST** | `(unique, 0x1000193a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 170 | `0x54a3a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000193e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x54a3ab` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 172 | `0x54a3ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x54a3b1` | **CBRANCH** | `` | `(ram, 0x54a3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x54a3b3` | **LOAD** | `(unique, 0x10001942, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x54a3b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100018ae, 4)` | Integer equality comparison (==) |
| 176 | `0x54a3b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x54a3b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x54a3b9` | **CBRANCH** | `` | `(ram, 0x54a3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x54a3bb` | **COPY** | `(stack, 0x1f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x54a3c0` | **BRANCH** | `` | `(ram, 0x54a3d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x54a3c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ab, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x54a3c2` | **INT_AND** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x54a3c4` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x54a3cc` | **CBRANCH** | `` | `(ram, 0x54a3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x54a3ce` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x54a3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x54a3d6` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x54a3d6` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x54a3d6` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x54a3d6` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x54a3d6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1), (stack, 0x1f, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1), (stack, 0x37, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x54a3d6` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x54a3d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x54a3d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x54a3d9` | **INT_AND** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x54a3db` | **CBRANCH** | `` | `(ram, 0x54a3eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x54a3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x54a3dd` | **INT_AND** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x54a3df` | **CBRANCH** | `` | `(ram, 0x54a3eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x54a3e1` | **COPY** | `(stack, 0x37, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x54a3e6` | **COPY** | `(stack, 0x1f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x54a3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x54a3eb` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1), (stack, 0x1f, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x54a3eb` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1), (stack, 0x37, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x54a3eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x54a3ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x54a3f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x54a3fe` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 233 | `0x54a3fe` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x54a3fe` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x54a3fe` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x54a3fe` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x54a3fe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x54a3fe` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x54a3fe` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x54a3fe` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x54a3fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x54a3fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x54a3fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x54a3fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x54a3fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x54a3fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x54a3fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x54a3fe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x54a3fe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x54a3fe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x54a3fe` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x54a3fe` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x54a3fe` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x54a3fe` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x54a3fe` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x54a3fe` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x54a3fe` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x54a3fe` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x54a3fe` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x54a3fe` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x54a3fe` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x54a3fe` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x54a403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x54a403` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x54a406` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x54a40e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x54a416` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 268 | `0x54a416` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x54a416` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x54a416` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x54a416` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x54a416` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x54a416` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x54a416` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x54a416` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x54a416` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x54a416` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x54a416` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x54a416` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x54a416` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x54a416` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x54a416` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x54a416` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x54a416` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x54a416` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x54a416` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x54a416` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x54a416` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x54a416` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x54a416` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x54a416` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x54a416` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x54a416` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x54a416` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x54a416` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x54a416` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x54a416` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x54a416` | **COPY** | `(unique, 0x100018b2, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x54a41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x54a41b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x54a421` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x54a421` | **INT_AND** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 303 | `0x54a424` | **CBRANCH** | `` | `(ram, 0x54a45f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x54a446` | **COPY** | `(stack, 0x78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x54a451` | **COPY** | `(stack, 0x7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x54a458` | **COPY** | `(stack, 0x80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x54a45f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001946, 4)` | Load value from memory address |
| 308 | `0x54a45f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 309 | `0x54a45f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x54a45f` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x54a45f` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x54a45f` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x54a45f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x54a45f` | **CAST** | `(unique, 0x10001946, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x54a463` | **CBRANCH** | `` | `(ram, 0x54a49e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x54a485` | **COPY** | `(stack, 0x84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x54a490` | **COPY** | `(stack, 0x88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x54a497` | **COPY** | `(stack, 0x8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x54a49e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x54a49e` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x54a49e` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x54a49e` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x54a49e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x54a4a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001db, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x54a4a1` | **INT_AND** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 326 | `0x54a4aa` | **CBRANCH** | `` | `(ram, 0x54a4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x54a4ac` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 328 | `0x54a4ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x54a4b1` | **CBRANCH** | `` | `(ram, 0x54a88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x54a4bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x37, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x54a4bd` | **CBRANCH** | `` | `(ram, 0x54a88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x54a4c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x54a4c3` | **INT_AND** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x54a4c6` | **CBRANCH** | `` | `(ram, 0x54a4ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x54a4db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x543890, 8), (unique, 0x100018ae, 4), (stack, 0x98...` | Direct function call |
| 336 | `0x54a4db` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x54a4db` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x54a4db` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x54a4db` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x54a4db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x54a4db` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x54a4db` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x54a4db` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x54a4db` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x54a4db` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x54a4db` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x54a4db` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x54a4db` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x54a4db` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x54a4db` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x54a4db` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x54a4db` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x54a4db` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x54a4db` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x54a4db` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x54a4db` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x54a4db` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x54a4db` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x54a4db` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x54a4db` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x54a4db` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x54a4db` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x54a4db` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x54a4db` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x54a4db` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x54a4ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 367 | `0x54a4ea` | **COPY** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2)` | Direct copy/assignment of a value |
| 368 | `0x54a4ea` | **COPY** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2)` | Direct copy/assignment of a value |
| 369 | `0x54a4ea` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| 370 | `0x54a4ea` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 371 | `0x54a4ea` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x54a4ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x54a4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x54a4f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x98, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x54a4f2` | **INT_ADD** | `(unique, 0x1000194a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 376 | `0x54a4f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x54a4f2` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 378 | `0x54a4f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000194a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x54a501` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x54a501` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x54a504` | **INT_ADD** | `(unique, 0x1000194e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 382 | `0x54a504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x54a504` | **FLOAT_SUB** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 384 | `0x54a504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000194e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x54a50b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x54a50b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x54a512` | **INT_ADD** | `(unique, 0x10001952, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 388 | `0x54a512` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x54a512` | **FLOAT_SUB** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 390 | `0x54a512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x54a53c` | **CALL** | `(unique, 0x10001956, 4)` | `(ram, 0x542ce0, 8), (unique, 0x10001513, 4), (unique, 0x1...` | Direct function call |
| 392 | `0x54a53c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x54a53c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x54a53c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x54a53c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x54a53c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x54a53c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x54a53c` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x54a53c` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x54a53c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x54a53c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100001f7, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x54a53c` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000207, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x54a53c` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000213, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x54a53c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x54a53c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x54a53c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x54a53c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x54a53c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x54a53c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x54a53c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x54a53c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x54a53c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x54a53c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x54a53c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x54a53c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x54a53c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x54a53c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x54a53c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x54a53c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x54a53c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x54a53c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x54a53c` | **PTRSUB** | `(unique, 0x10001513, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x54a53c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x54a541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x54a541` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x54a544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x54a546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x54a546` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x54a549` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x54a554` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x54a554` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 432 | `0x54a554` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x54a563` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x54a563` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 435 | `0x54a563` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x54a566` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000227, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x54a56c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x54a56c` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x54a56e` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x54a574` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 441 | `0x54a57f` | **CBRANCH** | `` | `(ram, 0x54a86c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x54a585` | **INT_ADD** | `(unique, 0x1000195e, 4)` | `(unique, 0x1000195a, 4), (const, 0x36, 4)` | Integer addition |
| 443 | `0x54a585` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x54a585` | **CAST** | `(unique, 0x1000195a, 4)` | `(unique, 0x100018ae, 4)` | Type cast without changing bit representation |
| 445 | `0x54a585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000195e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x54a588` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 447 | `0x54a58b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x54a58e` | **CBRANCH** | `` | `(ram, 0x54a5ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x54a590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100019fc, 4)` | Load value from memory address |
| 450 | `0x54a590` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 451 | `0x54a590` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 452 | `0x54a590` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x54a590` | **CAST** | `(unique, 0x100019fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x54a594` | **CBRANCH** | `` | `(ram, 0x54a86c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x54a59a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100018ae, 4)` | Load value from memory address |
| | | | | | |
| 456 | `0x54a5a1` | **INT_ADD** | `(unique, 0x10001a00, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 457 | `0x54a5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x54a5a1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 459 | `0x54a5a1` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x54a5a1` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x54a5a1` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x54a5a1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x54a5a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x54a5a1` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x54a5a1` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x54a5a1` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x54a5a1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x54a5a1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x54a5a1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x54a5a1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x54a5a1` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x54a5a1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x54a5a1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x54a5a1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x54a5a1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x54a5a1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x54a5a1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x54a5a1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x54a5a1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x54a5a1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x54a5a1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x54a5a1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x54a5a1` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x54a5a1` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x54a5a1` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x54a5a1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x54a5a1` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x54a5a1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x54a5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x54a5a4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 491 | `0x54a5ab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 492 | `0x54a5b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000155b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x54a5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001a04, 4)` | Load value from memory address |
| 494 | `0x54a5b1` | **PTRSUB** | `(unique, 0x1000155b, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x54a5b1` | **CAST** | `(unique, 0x10001a04, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x54a5b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000155f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x54a5b7` | **PTRSUB** | `(unique, 0x1000155f, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x54a5bd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 499 | `0x54a5c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001a08, 4), (register, 0x...` | Store value to memory address |
| 500 | `0x54a5c0` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x54a5c0` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x54a5c0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x54a5c0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x54a5c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x54a5c0` | **CAST** | `(unique, 0x10001a08, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x54a5c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 507 | `0x54a5c2` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x54a5c2` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x54a5c2` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x54a5c2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x54a5c2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x54a5c2` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x54a5c2` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x54a5c2` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x54a5c2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x54a5c2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x54a5c2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x54a5c2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x54a5c2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x54a5c2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x54a5c2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x54a5c2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x54a5c2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x54a5c2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x54a5c2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x54a5c2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x54a5c2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x54a5c2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x54a5c2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x54a5c2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x54a5c2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54a5c2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x54a5c2` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x54a5c2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54a5c2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54a5c2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x54a5cd` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 538 | `0x54a5d0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 539 | `0x54a5d6` | **INT2FLOAT** | `(unique, 0x10000284, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 540 | `0x54a5df` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x7d, 4), (unique, 0x10000284...` | Direct function call |
| 541 | `0x54a5df` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x54a5df` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54a5df` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54a5df` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54a5df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54a5df` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54a5df` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54a5df` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x54a5df` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x54a5df` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x54a5df` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x54a5df` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x54a5df` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x54a5df` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x54a5df` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x54a5df` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x54a5df` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x54a5df` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x54a5df` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x54a5df` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x54a5df` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x54a5df` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x54a5df` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x54a5df` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x54a5df` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x54a5df` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x54a5df` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x54a5df` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x54a5df` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x54a5df` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x54a5e7` | **BRANCH** | `` | `(ram, 0x54a86c, 1)` | Unconditional jump to target address |
| | | | | | |
| 572 | `0x54a5fd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x54a627` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x10001...` | Direct function call |
| 574 | `0x54a627` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x54a627` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x54a627` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x54a627` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x54a627` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x54a627` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x54a627` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x54a627` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x54a627` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x54a627` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x54a627` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x54a627` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x54a627` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x54a627` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x54a627` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x54a627` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x54a627` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x54a627` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x54a627` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x54a627` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x54a627` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x54a627` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x54a627` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x54a627` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x54a627` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x54a627` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x54a627` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x54a627` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x54a627` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x54a627` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x22e5, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x54a627` | **PTRSUB** | `(unique, 0x10001543, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x54a631` | **CALL** | `(unique, 0x10001962, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 606 | `0x54a631` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x54a631` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x54a631` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x54a631` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x54a631` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x54a631` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x54a631` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x54a631` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x54a631` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x54a631` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x54a631` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x54a631` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x54a631` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x54a631` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x54a631` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x54a631` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x54a631` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x54a631` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x54a631` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x54a631` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x54a631` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x54a631` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x54a631` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x54a631` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x54a631` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x54a631` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x54a631` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x54a631` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x54a631` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x54a631` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x22f2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x54a631` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001962, 10)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x54a636` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 638 | `0x54a636` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x1000196c, 4)` | P-code operation |
| 639 | `0x54a636` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 640 | `0x54a636` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x54a636` | **CAST** | `(unique, 0x1000196c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x54a63c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x54a63c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x54a63f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001970, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 645 | `0x54a63f` | **CAST** | `(unique, 0x10001970, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x54a642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 647 | `0x54a642` | **INT_AND** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 648 | `0x54a64c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 649 | `0x54a652` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 650 | `0x54a652` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x10001974, 4)` | P-code operation |
| 651 | `0x54a652` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 652 | `0x54a652` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 653 | `0x54a652` | **CAST** | `(unique, 0x10001974, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x54a658` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 655 | `0x54a65a` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 656 | `0x54a65a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1110, 10)` | Floating-point division |
| | | | | | |
| 657 | `0x54a660` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 658 | `0x54a664` | **CBRANCH** | `` | `(ram, 0x54a678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x54a66a` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000023b, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x54a66e` | **FLOAT_MULT** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 661 | `0x54a674` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x9c, 4), (unique, 0x100002d4, 4)` | Store value to memory address |
| 662 | `0x54a674` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x54a674` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x54a674` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x54a674` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x54a674` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x236b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x54a676` | **BRANCH** | `` | `(ram, 0x54a697, 1)` | Unconditional jump to target address |
| | | | | | |
| 668 | `0x54a678` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 669 | `0x54a678` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x54a685` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x10001978, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 671 | `0x54a685` | **CAST** | `(unique, 0x10001978, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x54a68b` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 673 | `0x54a68f` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4), (unique, 0x1000023b, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x54a693` | **FLOAT_NEG** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 675 | `0x54a695` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x9c, 4), (unique, 0x100002f0, 4)` | Store value to memory address |
| 676 | `0x54a695` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x286d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x54a695` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x286d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x54a695` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x286d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x54a695` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x286d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x54a695` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x286d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x54a697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| 682 | `0x54a697` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x54a697` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x54a697` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x54a697` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x54a697` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x54a6a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xa0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 688 | `0x54a6a0` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x237a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x54a6a0` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x237a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x54a6a0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x237a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x54a6a0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x237a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x54a6a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x237a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x54a6a2` | **LOAD** | `(unique, 0x100018a6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 694 | `0x54a6a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 695 | `0x54a6a2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100018a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 696 | `0x54a6a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 697 | `0x54a6aa` | **CBRANCH** | `` | `(ram, 0x54a79e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x54a6b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| | | | | | |
| 699 | `0x54a6ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 700 | `0x54a6bd` | **CBRANCH** | `` | `(ram, 0x54a79e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x54a6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| | | | | | |
| 702 | `0x54a6d4` | **CALL** | `` | `(ram, 0x5a0d90, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 703 | `0x54a6d4` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x54a6d4` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x54a6d4` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x54a6d4` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x54a6d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x54a6d4` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x54a6d4` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x54a6d4` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x54a6d4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x54a6d4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x54a6d4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x54a6d4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x54a6d4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x54a6d4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x54a6d4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x54a6d4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x54a6d4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x54a6d4` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x54a6d4` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x54a6d4` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x54a6d4` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x54a6d4` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x54a6d4` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x54a6d4` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x54a6d4` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x54a6d4` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x54a6d4` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x54a6d4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x54a6d4` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x54a6d4` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x54a6d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000197c, 4)` | Load value from memory address |
| 734 | `0x54a6d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 735 | `0x54a6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 736 | `0x54a6d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 737 | `0x54a6d9` | **CAST** | `(unique, 0x1000197c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x54a6dd` | **CBRANCH** | `` | `(ram, 0x54a797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x54a6e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001980, 4)` | Load value from memory address |
| 740 | `0x54a6e3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 741 | `0x54a6e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 742 | `0x54a6e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x54a6e3` | **CAST** | `(unique, 0x10001980, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x54a6e7` | **CBRANCH** | `` | `(ram, 0x54a74e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x54a6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| | | | | | |
| 746 | `0x54a6fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x10001517, 4), (const, 0x3e...` | Direct function call |
| 747 | `0x54a6fe` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x54a6fe` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x54a6fe` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x54a6fe` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x54a6fe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x54a6fe` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x54a6fe` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x54a6fe` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x54a6fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x54a6fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x54a6fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x54a6fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x54a6fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x54a6fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x54a6fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2403, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)