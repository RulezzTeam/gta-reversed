_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00548680`

> **Function:** `FUN_00548680` | **Entry:** `0x548680` | **Total ops:** 6288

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
| `FUN_005435c0` | `0x5435c0` | — | [method.md](../FUN_005435c0_0x5435c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_0071bc40` | `0x71bc40` | — | [method.md](../FUN_0071bc40_0x71bc40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `thunk_FUN_00404d09` | `0x4a0d70` | — | [method.md](../thunk_FUN_00404d09_0x4a0d70/method.md) | No |
| `FUN_00458970` | `0x458970` | — | [method.md](../FUN_00458970_0x458970/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0071af70` | `0x71af70` | — | [method.md](../FUN_0071af70_0x71af70/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00548320` | `0x548320` | — | [method.md](../FUN_00548320_0x548320/method.md) | No |
| `FUN_00543220` | `0x543220` | — | [method.md](../FUN_00543220_0x543220/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char | char | — |
| float | float | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x548690` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x548693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x548693` | **INT_AND** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x548698` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5486a0` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5486a5` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5486aa` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5486af` | **CBRANCH** | `` | `(ram, 0x5486db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5486b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5486b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5486b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ad, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5486b4` | **INT_AND** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x5486b7` | **CBRANCH** | `` | `(ram, 0x5486db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5486b9` | **INT_ADD** | `(unique, 0x10001f9a, 4)` | `(unique, 0x10001f96, 4), (const, 0x36, 4)` | Integer addition |
| 15 | `0x5486b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5486b9` | **CAST** | `(unique, 0x10001f96, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x5486b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5486bc` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x5486bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5486c2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5486ca` | **CBRANCH** | `` | `(ram, 0x5486f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5486cc` | **LOAD** | `(unique, 0x10001f9e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5486cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 24 | `0x5486cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5486cc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001f9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5486d2` | **CBRANCH** | `` | `(ram, 0x5486f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5486d4` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5486d9` | **BRANCH** | `` | `(ram, 0x5486f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x5486db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5486db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5486de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5486de` | **INT_AND** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x5486e1` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5486e9` | **CBRANCH** | `` | `(ram, 0x5486f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5486eb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5486f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ba, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x5486f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5486f3` | **INT_AND** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| 39 | `0x5486f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5486f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x5486f6` | **CBRANCH** | `` | `(ram, 0x54879b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5486fc` | **INT_ADD** | `(unique, 0x10001fba, 4)` | `(unique, 0x10001fb6, 4), (const, 0x36, 4)` | Integer addition |
| 43 | `0x5486fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5486fc` | **CAST** | `(unique, 0x10001fb6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x5486fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5486ff` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 47 | `0x548701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x548703` | **CBRANCH** | `` | `(ram, 0x54876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x548707` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 50 | `0x548707` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x548707` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x548707` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x548707` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x548707` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x548707` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x548707` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x548707` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x548707` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x548707` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x548707` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x548707` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x548707` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x54870c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x54870e` | **CBRANCH** | `` | `(ram, 0x54876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x548710` | **INT_ADD** | `(unique, 0x10001fc2, 4)` | `(unique, 0x10001fbe, 4), (const, 0x36, 4)` | Integer addition |
| 83 | `0x548710` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x548710` | **CAST** | `(unique, 0x10001fbe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x548710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x548715` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x548718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x54871b` | **CBRANCH** | `` | `(ram, 0x54876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x54871d` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x548720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x548722` | **CBRANCH** | `` | `(ram, 0x548730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x548724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x548726` | **CBRANCH** | `` | `(ram, 0x548730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x548728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x548728` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x54872b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x54872b` | **INT_AND** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x54872e` | **CBRANCH** | `` | `(ram, 0x54876b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x548730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x548730` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x548736` | **FLOAT_SUB** | `(unique, 0x100001ce, 4)` | `(unique, 0x10001fca, 4), (const, 0x44fa0000, 4)` | Floating-point subtraction |
| 102 | `0x548736` | **CAST** | `(unique, 0x10001fca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x548746` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001ce, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 104 | `0x548749` | **CBRANCH** | `` | `(ram, 0x548753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x54874d` | **COPY** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x548753` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x548753` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x548759` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x54875f` | **FLOAT_DIV** | `(unique, 0x100001e6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e2, 4)` | Floating-point division |
| | | | | | |
| 110 | `0x548769` | **BRANCH** | `` | `(ram, 0x548779, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x54876b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001fc6, 4)` | Load value from memory address |
| 112 | `0x54876b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 113 | `0x54876b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x54876b` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x54876b` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x54876b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x54876b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x54876b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x54876b` | **CAST** | `(unique, 0x10001fc6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x54876f` | **CBRANCH** | `` | `(ram, 0x548779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x548771` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x548779` | **INT_ADD** | `(unique, 0x10001fd2, 4)` | `(unique, 0x10001fce, 4), (const, 0x36, 4)` | Integer addition |
| 149 | `0x548779` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x548779` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x548779` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x548779` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x548779` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x548779` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x548779` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x548779` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x548779` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001e6, 4), (stack, 0xffffffffffffffa0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x548779` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x548779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x548779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x548779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x548779` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x548779` | **CAST** | `(unique, 0x10001fce, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 181 | `0x548779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x54877c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 183 | `0x54877f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x548782` | **CBRANCH** | `` | `(ram, 0x5487dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x548784` | **LOAD** | `(unique, 0x10001fd6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x548784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 187 | `0x548784` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x548784` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001fd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x54878a` | **CBRANCH** | `` | `(ram, 0x5487dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x54878c` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x548791` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x548799` | **BRANCH** | `` | `(ram, 0x5487dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x54879b` | **INT_ADD** | `(unique, 0x10001fa6, 4)` | `(unique, 0x10001fa2, 4), (const, 0x36, 4)` | Integer addition |
| 194 | `0x54879b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x54879b` | **CAST** | `(unique, 0x10001fa2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x54879b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x54879e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 198 | `0x5487a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x5487a4` | **CBRANCH** | `` | `(ram, 0x5487c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5487a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x5487a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x5487ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x5487ae` | **CBRANCH** | `` | `(ram, 0x5487c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5487b0` | **INT_ADD** | `(unique, 0x10001faa, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 205 | `0x5487b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x5487b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001faa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5487b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x5487b6` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0x10001fae, 4)` | Floating-point addition |
| 209 | `0x5487b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x5487b6` | **CAST** | `(unique, 0x10001fae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5487bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x5487bc` | **FLOAT_DIV** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (unique, 0x10001fb2, 4)` | Floating-point division |
| 213 | `0x5487bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5487bc` | **CAST** | `(unique, 0x10001fb2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5487c6` | **BRANCH** | `` | `(ram, 0x5487dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x5487c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000220, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x5487c8` | **INT_AND** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x5487ca` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5487d2` | **CBRANCH** | `` | `(ram, 0x5487dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5487d4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5487dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5487dc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5487dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5487dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5487df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000224, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x5487df` | **INT_AND** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 255 | `0x5487e3` | **CBRANCH** | `` | `(ram, 0x5487e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x5487e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000228, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x5487e5` | **INT_AND** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 258 | `0x5487e7` | **CBRANCH** | `` | `(ram, 0x5487f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x5487e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x5487e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5487ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x5487f1` | **CBRANCH** | `` | `(ram, 0x548801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5487f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000186b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x5487f3` | **INT_AND** | `(unique, 0x1000186b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x5487f5` | **CBRANCH** | `` | `(ram, 0x548801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x5487f7` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5487fc` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x548801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x548801` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x548801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x548801` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x548804` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x54880c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x548814` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 275 | `0x548814` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x548814` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x548814` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x548814` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x548814` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x548814` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x548814` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x548814` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x548814` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x548814` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x548814` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x548814` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x548814` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x548819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x548819` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x54881c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x548824` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x54882c` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 310 | `0x54882c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x54882c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x54882c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x54882c` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x54882c` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x54882c` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x54882c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x54882c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x54882c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x54882c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x54882c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x54882c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x54882c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x548831` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001fda, 4)` | Load value from memory address |
| 341 | `0x548831` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 342 | `0x548831` | **CAST** | `(unique, 0x10001fda, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x548837` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 344 | `0x548837` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x548839` | **CBRANCH** | `` | `(ram, 0x548874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x54883b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x548847` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x548853` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x54885f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x548866` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x54886d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x548874` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001fde, 4)` | Load value from memory address |
| 353 | `0x548874` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 354 | `0x548874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 355 | `0x548874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x548874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x548874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x548874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x548874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x548874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x548874` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x548874` | **CAST** | `(unique, 0x10001fde, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x548877` | **CBRANCH** | `` | `(ram, 0x5488b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x548879` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x548885` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x548891` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x54889d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x5488a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x5488ab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x5488b2` | **INT_ADD** | `(unique, 0x10001fe6, 4)` | `(unique, 0x10001fe2, 4), (const, 0x36, 4)` | Integer addition |
| 371 | `0x5488b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5488b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5488b2` | **CAST** | `(unique, 0x10001fe2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 379 | `0x5488b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fe6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5488bc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 381 | `0x5488be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x5488c5` | **CBRANCH** | `` | `(ram, 0x5488da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x5488c7` | **INT_ADD** | `(unique, 0x10001fee, 4)` | `(unique, 0x10001fea, 4), (const, 0x36, 4)` | Integer addition |
| 384 | `0x5488c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x5488c7` | **CAST** | `(unique, 0x10001fea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 386 | `0x5488c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5488ca` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 388 | `0x5488cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x5488d0` | **CBRANCH** | `` | `(ram, 0x5488da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x5488d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 391 | `0x5488d2` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 392 | `0x5488d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x5488d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x5488d8` | **CBRANCH** | `` | `(ram, 0x5488f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x5488da` | **INT_ADD** | `(unique, 0x10001ff6, 4)` | `(unique, 0x10001ff2, 4), (const, 0x36, 4)` | Integer addition |
| 396 | `0x5488da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x5488da` | **CAST** | `(unique, 0x10001ff2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 398 | `0x5488da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ff6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5488dd` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 400 | `0x5488e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x5488e3` | **CBRANCH** | `` | `(ram, 0x5488f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x5488e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x5488e7` | **CBRANCH** | `` | `(ram, 0x5488f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x5488e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x5488e9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 406 | `0x5488e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x5488e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x5488ef` | **CBRANCH** | `` | `(ram, 0x5488f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x5488f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x5488f1` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5488f1` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5488f1` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5488f1` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5488f1` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5488f1` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5488f1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5488f1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5488f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x5488f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5488f8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5488f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5488fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 430 | `0x5488fb` | **INT_AND** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 431 | `0x548904` | **CBRANCH** | `` | `(ram, 0x548911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x548906` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 433 | `0x548906` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x54890b` | **CBRANCH** | `` | `(ram, 0x548a98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x548915` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 436 | `0x548917` | **CBRANCH** | `` | `(ram, 0x548a98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x54891d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001ffa, 4)` | Load value from memory address |
| 438 | `0x54891d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 439 | `0x54891d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 440 | `0x54891d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x54891d` | **CAST** | `(unique, 0x10001ffa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x548921` | **CBRANCH** | `` | `(ram, 0x548b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x548927` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x548927` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x54892a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x54892a` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x100020bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 447 | `0x54892a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x54892a` | **CAST** | `(unique, 0x100020bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x54892d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x54892d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x548930` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x548930` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x100020c0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 453 | `0x548930` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x548930` | **CAST** | `(unique, 0x100020c0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x548933` | **FLOAT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000258, 4)` | Floating-point addition |
| | | | | | |
| 456 | `0x548935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x548935` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x548938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x548938` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0xa900, 4), (unique, 0x100020c4, 4)` | Floating-point multiplication |
| 460 | `0x548938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x548938` | **CAST** | `(unique, 0x100020c4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x54893b` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000278, 4), (unique, 0x10000260, 4)` | Floating-point addition |
| | | | | | |
| 463 | `0x548941` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 464 | `0x54894c` | **CBRANCH** | `` | `(ram, 0x548a75, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x548952` | **INT_ADD** | `(unique, 0x100020cc, 4)` | `(unique, 0x100020c8, 4), (const, 0x36, 4)` | Integer addition |
| 466 | `0x548952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x548952` | **CAST** | `(unique, 0x100020c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 468 | `0x548952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100020cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x548955` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 470 | `0x548957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x548959` | **CBRANCH** | `` | `(ram, 0x54898d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x54895b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100020f8, 4)` | Load value from memory address |
| 473 | `0x54895b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 474 | `0x54895b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 475 | `0x54895b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x54895b` | **CAST** | `(unique, 0x100020f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x54895f` | **CBRANCH** | `` | `(ram, 0x54897f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x54896d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5435c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 479 | `0x54896d` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x54896d` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x54896d` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x54896d` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x54896d` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x54896d` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x54896d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x54896d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x54896d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x54896d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x54896d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x54896d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x54896d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x54897c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 503 | `0x54897c` | **COPY** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2)` | Direct copy/assignment of a value |
| 504 | `0x54897c` | **COPY** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2)` | Direct copy/assignment of a value |
| 505 | `0x54897c` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| 506 | `0x54897c` | **COPY** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4)` | Direct copy/assignment of a value |
| 507 | `0x54897c` | **COPY** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4)` | Direct copy/assignment of a value |
| 508 | `0x54897c` | **COPY** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1)` | Direct copy/assignment of a value |
| 509 | `0x54897c` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 510 | `0x54897c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x54897f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 512 | `0x548985` | **INT_ADD** | `(unique, 0x100020fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 513 | `0x548985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x548985` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 515 | `0x548985` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x548985` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x548985` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x548985` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x548985` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x548985` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x548985` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x548985` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x548985` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x548985` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x548985` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x548985` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x548985` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x548985` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100020fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x548988` | **BRANCH** | `` | `(ram, 0x548a75, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x548998` | **LOAD** | `(unique, 0x100020d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x548998` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x1000026c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 549 | `0x548998` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 550 | `0x548998` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100020d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x54899e` | **FLOAT_NEG** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 552 | `0x5489a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100002b5, 4)` | Store value to memory address |
| 553 | `0x5489a0` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5489a0` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5489a0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5489a0` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5489a0` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5489a0` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5489a0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5489a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x279a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x5489a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100002b5, 4)` | Store value to memory address |
| 562 | `0x5489a2` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5489a2` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5489a2` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5489a2` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5489a2` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5489a2` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5489a2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5489a2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x279d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x5489a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100020d4, 4)` | Load value from memory address |
| 571 | `0x5489a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x5489a4` | **CAST** | `(unique, 0x100020d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x5489a7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 574 | `0x5489a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x5489a9` | **CBRANCH** | `` | `(ram, 0x548b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x5489af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 577 | `0x5489af` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x5489b5` | **INT_ADD** | `(unique, 0x100020d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 579 | `0x5489b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x5489b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100020d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x5489b8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c3c00, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 582 | `0x5489c3` | **CBRANCH** | `` | `(ram, 0x548b5f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x5489c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 584 | `0x5489cb` | **INT_ADD** | `(unique, 0x100020dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 585 | `0x5489cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x5489cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100020dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x5489d0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 588 | `0x5489d3` | **CBRANCH** | `` | `(ram, 0x548b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x5489da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8), (stack, 0x4, 4)` | Direct function call |
| 590 | `0x5489da` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5489da` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5489da` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5489da` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5489da` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5489da` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5489da` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5489da` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026c, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5489da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5489da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5489da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5489da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5489da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x5489e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x5489e4` | **CBRANCH** | `` | `(ram, 0x548a23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x5489ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 623 | `0x5489f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x5489f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x5489f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x5489f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x5489fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x5489fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x548a02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x548a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x548a0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x548a0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x548a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x548a19` | **CALL** | `` | `(ram, 0x71bc40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 635 | `0x548a19` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x548a19` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x548a19` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x548a19` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x548a19` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x548a19` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x548a19` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x548a19` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x548a19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x548a19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x548a19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x548a19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x548a19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x548a21` | **BRANCH** | `` | `(ram, 0x548a75, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x548a23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100020e0, 4)` | Load value from memory address |
| 667 | `0x548a23` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 668 | `0x548a23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 669 | `0x548a23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 670 | `0x548a23` | **CAST** | `(unique, 0x100020e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x548a27` | **CBRANCH** | `` | `(ram, 0x548a75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x548a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 673 | `0x548a2f` | **INT_ADD** | `(unique, 0x100020e4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 674 | `0x548a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x548a2f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 676 | `0x548a2f` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x548a2f` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x548a2f` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x548a2f` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x548a2f` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x548a2f` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x548a2f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x548a2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x548a2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x548a2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x548a2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x548a2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x548a2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x289f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x548a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100020e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x548a32` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 708 | `0x548a39` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 709 | `0x548a3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000199e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 710 | `0x548a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100020e8, 4)` | Load value from memory address |
| 711 | `0x548a3f` | **PTRSUB** | `(unique, 0x1000199e, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x548a3f` | **CAST** | `(unique, 0x100020e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x548a45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100019a2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 714 | `0x548a45` | **PTRSUB** | `(unique, 0x100019a2, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x548a4b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 716 | `0x548a4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100020ec, 4), (register, 0x...` | Store value to memory address |
| 717 | `0x548a4e` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x548a4e` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x548a4e` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x548a4e` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x548a4e` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x548a4e` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x548a4e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x548a4e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28b8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x548a4e` | **CAST** | `(unique, 0x100020ec, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x548a50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 727 | `0x548a50` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x548a50` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x548a50` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x548a50` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x548a50` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x548a50` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x548a50` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x548a50` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x548a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)