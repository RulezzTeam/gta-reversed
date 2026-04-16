_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004df210`

> **Function:** `FUN_004df210` | **Entry:** `0x4df210` | **Total ops:** 2958

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_004defe0` | `0x4defe0` | — | [method.md](../FUN_004defe0_0x4defe0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_00402002` | `0x402002` | — | [method.md](../FUN_00402002_0x402002/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df21e` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bf5b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4df223` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4df223` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x4df236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x4df236` | **INT_AND** | `(unique, 0x100000b0, 4)` | `(ram, 0xb61368, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x4df23e` | **CBRANCH** | `` | `(ram, 0x4df252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4df240` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x4df24a` | **COPY** | `(ram, 0xb61364, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4df250` | **BRANCH** | `` | `(ram, 0x4df258, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x4df258` | **MULTIEQUAL** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (ram, 0xb61364, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4df258` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(register, 0x0, 4), (ram, 0xb61368, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4df25a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4df25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4df25e` | **INT_AND** | `(unique, 0x100000c4, 4)` | `(ram, 0xb61368, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x4df260` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4df267` | **CBRANCH** | `` | `(ram, 0x4df28f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4df269` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x4df271` | **COPY** | `(ram, 0xb61358, 4)` | `(const, 0xc527b000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4df27b` | **COPY** | `(ram, 0xb6135c, 4)` | `(const, 0x44b4a000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4df285` | **COPY** | `(ram, 0xb61360, 4)` | `(const, 0x42140000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4df28f` | **MULTIEQUAL** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (ram, 0xb61358, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4df28f` | **MULTIEQUAL** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (ram, 0xb6135c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4df28f` | **MULTIEQUAL** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (ram, 0xb61360, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4df28f` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x4df294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003a3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x4df294` | **INT_AND** | `(unique, 0x100003a3, 4)` | `(ram, 0xb61368, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x4df296` | **CBRANCH** | `` | `(ram, 0x4df2bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4df298` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 48 | `0x4df29f` | **COPY** | `(ram, 0xb6134c, 4)` | `(const, 0xc527b000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4df2a9` | **COPY** | `(ram, 0xb61350, 4)` | `(const, 0x44e18000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4df2b3` | **COPY** | `(ram, 0xb61354, 4)` | `(const, 0x428a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4df2bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x4df2bd` | **INT_AND** | `(unique, 0x100000c8, 4)` | `(ram, 0xb61368, 4), (const, 0x8, 4)` | Bitwise AND |
| 53 | `0x4df2bd` | **MULTIEQUAL** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (ram, 0xb6134c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4df2bd` | **MULTIEQUAL** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (ram, 0xb61350, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4df2bd` | **MULTIEQUAL** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (ram, 0xb61354, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4df2bd` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4df2bf` | **CBRANCH** | `` | `(ram, 0x4df2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4df2c1` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 59 | `0x4df2c9` | **COPY** | `(ram, 0xb61340, 4)` | `(const, 0x4501b4cd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4df2d3` | **COPY** | `(ram, 0xb61344, 4)` | `(const, 0x44f0bccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4df2dd` | **COPY** | `(ram, 0xb61348, 4)` | `(const, 0x41500000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4df2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x4df2e7` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(ram, 0xb61368, 4), (const, 0x10, 4)` | Bitwise AND |
| 64 | `0x4df2e7` | **MULTIEQUAL** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (ram, 0xb61340, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4df2e7` | **MULTIEQUAL** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (ram, 0xb61344, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4df2e7` | **MULTIEQUAL** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (ram, 0xb61348, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4df2e7` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4df2e9` | **CBRANCH** | `` | `(ram, 0x4df311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4df2eb` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x4df2f3` | **COPY** | `(ram, 0xb61334, 4)` | `(const, 0x45025ccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4df2fd` | **COPY** | `(ram, 0xb61338, 4)` | `(const, 0x44ee3000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4df307` | **COPY** | `(ram, 0xb6133c, 4)` | `(const, 0x4134cccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4df311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x4df311` | **INT_AND** | `(unique, 0x100000d0, 4)` | `(ram, 0xb61368, 4), (const, 0x20, 4)` | Bitwise AND |
| 75 | `0x4df311` | **MULTIEQUAL** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (ram, 0xb61334, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4df311` | **MULTIEQUAL** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (ram, 0xb61338, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4df311` | **MULTIEQUAL** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (ram, 0xb6133c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4df311` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x4df313` | **CBRANCH** | `` | `(ram, 0x4df33b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4df315` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb61368, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 81 | `0x4df31d` | **COPY** | `(ram, 0xb61328, 4)` | `(const, 0x4502b800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4df327` | **COPY** | `(ram, 0xb6132c, 4)` | `(const, 0x44ec1ccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4df331` | **COPY** | `(ram, 0xb61330, 4)` | `(const, 0x4131999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4df33b` | **MULTIEQUAL** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (ram, 0xb61328, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4df33b` | **MULTIEQUAL** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (ram, 0xb6132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4df33b` | **MULTIEQUAL** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (ram, 0xb61330, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4df33b` | **MULTIEQUAL** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4df349` | **BRANCHIND** | `` | `(ram, 0xb61324, 4)` | Indirect (computed) branch; target from registe... |
| 89 | `0x4df349` | **COPY** | `(unique, 0x100004f3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4df356` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x4df35a` | **CBRANCH** | `` | `(ram, 0x4df44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4df360` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 93 | `0x4df360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x4df36a` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4df36a` | **COPY** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4df375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4df377` | **CBRANCH** | `` | `(ram, 0x4df37e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4df379` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x4df379` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4df37c` | **BRANCH** | `` | `(ram, 0x4df383, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x4df37e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x4df383` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x4df38a` | **CALL** | `` | `(ram, 0x4241c0, 8), (register, 0x0, 4)` | Direct function call |
| 104 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4df38a` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4df38a` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4df38a` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4df38a` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4df38a` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4df38a` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4df38a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4df38a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4df38a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4df38a` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4df38a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4df38a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004eb, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4df38a` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4df38a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4df38a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4df38a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4df38a` | **COPY** | `(unique, 0x100004eb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x4df395` | **CALL** | `(unique, 0x100005b5, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x40c90fdb, 4)` | Direct function call |
| 163 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4df395` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4df395` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4df395` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4df395` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4df395` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4df395` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4df395` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4df395` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4df395` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4df395` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4df395` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4df395` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4df395` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4df395` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4df395` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4df395` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4df395` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4df395` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4df395` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4df395` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4df395` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4df395` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4df395` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4df395` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4df395` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4df395` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4df395` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4df395` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4df395` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4df395` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4df395` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4df395` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4df395` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4df395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4df395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4df395` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4df395` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4df39a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 222 | `0x4df3a8` | **CALL** | `(unique, 0x100005bf, 10)` | `(ram, 0x41bd90, 8), (const, 0x42200000, 4), (const, 0x42a...` | Direct function call |
| 223 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4df3a8` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4df3a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4df3a8` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4df3a8` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4df3a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0xa900, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4df3a8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4df3a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4df3a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4df3a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4df3a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4df3ad` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 283 | `0x4df3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x4df3ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4df3b3` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 286 | `0x4df3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4df3b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4df3b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x4df3bb` | **CBRANCH** | `` | `(ram, 0x4df3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4df3bd` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 291 | `0x4df3bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4df3c0` | **BRANCH** | `` | `(ram, 0x4df3c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x4df3c2` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 294 | `0x4df3c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4df3c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 296 | `0x4df3c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x4df3c9` | **CALLOTHER** | `(unique, 0x100005d9, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 298 | `0x4df3c9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005d9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4df3cb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x4df3cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 301 | `0x4df3cd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 302 | `0x4df3cd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 303 | `0x4df3cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 304 | `0x4df3cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 305 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4df3cf` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4df3cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4df3cf` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4df3cf` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4df3cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x4df3d1` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 351 | `0x4df3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x4df3d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x4df3d7` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 354 | `0x4df3d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x4df3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4df3da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x4df3dc` | **CBRANCH** | `` | `(ram, 0x4df3e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4df3de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 359 | `0x4df3e1` | **BRANCH** | `` | `(ram, 0x4df3e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x4df3e3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 361 | `0x4df3e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 362 | `0x4df3e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x4df3ea` | **CALLOTHER** | `(unique, 0x100005eb, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 364 | `0x4df3ea` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005eb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4df3ec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x4df3ee` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 367 | `0x4df3ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4df3ee` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 369 | `0x4df3ee` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 370 | `0x4df3ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x4df3f1` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 372 | `0x4df3f1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 373 | `0x4df3f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 374 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4df3f1` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4df3f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4df3f1` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4df3f1` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4df3f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4df3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4df3f4` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 421 | `0x4df3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x4df3f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4df3fa` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 424 | `0x4df3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x4df3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4df3fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x4df401` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 428 | `0x4df404` | **CBRANCH** | `` | `(ram, 0x4df409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x4df406` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 430 | `0x4df409` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 431 | `0x4df409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x4df409` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4df409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4df40c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x4df40e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 436 | `0x4df411` | **CBRANCH** | `` | `(ram, 0x4df416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x4df413` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 438 | `0x4df416` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 439 | `0x4df416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x4df416` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4df416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4df41f` | **CALL** | `(unique, 0x1000060d, 10)` | `(ram, 0x404330, 8), (unique, 0x17200, 4), (const, 0x41a00...` | Direct function call |
| 443 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4df41f` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4df41f` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4df41f` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4df41f` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4df41f` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4df41f` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4df41f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4df41f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4df41f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4df41f` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4df41f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4df41f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4df41f` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4df41f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4df41f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4df41f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4df41f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000060d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x4df424` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 503 | `0x4df424` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 504 | `0x4df424` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 505 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4df424` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4df424` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4df424` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4df424` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4df424` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4df424` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4df424` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4df424` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4df424` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4df424` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4df424` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4df424` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4df424` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4df424` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4df424` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4df424` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4df424` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4df424` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4df424` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4df424` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4df424` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4df424` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4df424` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4df424` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4df424` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4df424` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4df424` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4df424` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4df424` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4df424` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4df424` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4df424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x4df43b` | **COPY** | `(ram, 0xb61324, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x4df445` | **CALL** | `` | `(ram, 0x4defe0, 8), (unique, 0x10000431, 4), (unique, 0x1...` | Direct function call |
| 552 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4df445` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4df445` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4df445` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4df445` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4df445` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4df445` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4df445` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4df445` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4df445` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4df445` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4df445` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4df445` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4df445` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4df445` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4df445` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4df445` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4df445` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4df445` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4df445` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4df445` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4df445` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4df445` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4df445` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4df445` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4df445` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4df445` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4df445` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4df445` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4df445` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4df445` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4df445` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4df445` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4df445` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4df445` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4df445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4df445` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4df445` | **PTRSUB** | `(unique, 0x10000431, 4)` | `(const, 0x0, 4), (const, 0xb61318, 4)` | Pointer subtraction or struct field offset access |
| 611 | `0x4df445` | **PTRSUB** | `(unique, 0x10000439, 4)` | `(const, 0x0, 4), (const, 0xb6131c, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x4df445` | **PTRSUB** | `(unique, 0x10000441, 4)` | `(const, 0x0, 4), (const, 0xb61320, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x4df44a` | **BRANCH** | `` | `(ram, 0x4dfa4f, 1)` | Unconditional jump to target address |
| 614 | `0x4df44a` | **COPY** | `(unique, 0x10000533, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x4df44f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x4df453` | **CBRANCH** | `` | `(ram, 0x4df579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x4df459` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 618 | `0x4df45c` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 619 | `0x4df45c` | **COPY** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x4df468` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0xc812fc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 621 | `0x4df473` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x4df473` | **COPY** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x4df479` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 624 | `0x4df479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 625 | `0x4df483` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 626 | `0x4df483` | **COPY** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x4df48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x4df490` | **CBRANCH** | `` | `(ram, 0x4df497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4df492` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 630 | `0x4df492` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x4df495` | **BRANCH** | `` | `(ram, 0x4df49c, 1)` | Unconditional jump to target address |
| | | | | | |
| 632 | `0x4df497` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x4df49c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x4df4a2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x4df4aa` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 636 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4df4aa` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4df4aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4df4aa` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4df4aa` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4df4aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004e7, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4df4aa` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4df4aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4df4aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4df4aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4df4aa` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(const, 0x0, 4), (const, 0xb61358, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x4df4aa` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x4df4b4` | **CALL** | `(unique, 0x100005a7, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 697 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4df4b4` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4df4b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4df4b4` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4df4b4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4df4b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4df4b4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4df4b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4df4b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4df4b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4df4b4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x4df4b9` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8ae5ec, 4)` | P-code operation |
| 757 | `0x4df4b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 758 | `0x4df4c4` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x4df4d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 760 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5c0, 4)` | `(ram, 0x8ae5c0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5c4, 4)` | `(ram, 0x8ae5c4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5c8, 4)` | `(ram, 0x8ae5c8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5cc, 4)` | `(ram, 0x8ae5cc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5d0, 4)` | `(ram, 0x8ae5d0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5d4, 4)` | `(ram, 0x8ae5d4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5d8, 4)` | `(ram, 0x8ae5d8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5dc, 4)` | `(ram, 0x8ae5dc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5e0, 4)` | `(ram, 0x8ae5e0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5e4, 4)` | `(ram, 0x8ae5e4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5e8, 4)` | `(ram, 0x8ae5e8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4df4d2` | **INDIRECT** | `(ram, 0x8ae5ec, 4)` | `(ram, 0x8ae5ec, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb612f0, 4)` | `(ram, 0xb612f0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb612f4, 4)` | `(ram, 0xb612f4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb612f8, 4)` | `(ram, 0xb612f8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb612fc, 4)` | `(ram, 0xb612fc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61318, 4)` | `(ram, 0xb61318, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6131c, 4)` | `(ram, 0xb6131c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61320, 4)` | `(ram, 0xb61320, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61324, 4)` | `(ram, 0xb61324, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61328, 4)` | `(ram, 0xb61328, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6132c, 4)` | `(ram, 0xb6132c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61330, 4)` | `(ram, 0xb61330, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61334, 4)` | `(ram, 0xb61334, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61338, 4)` | `(ram, 0xb61338, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6133c, 4)` | `(ram, 0xb6133c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61340, 4)` | `(ram, 0xb61340, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61344, 4)` | `(ram, 0xb61344, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61348, 4)` | `(ram, 0xb61348, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6134c, 4)` | `(ram, 0xb6134c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61350, 4)` | `(ram, 0xb61350, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61354, 4)` | `(ram, 0xb61354, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61358, 4)` | `(ram, 0xb61358, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6135c, 4)` | `(ram, 0xb6135c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61360, 4)` | `(ram, 0xb61360, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61364, 4)` | `(ram, 0xb61364, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb61368, 4)` | `(ram, 0xb61368, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4df4d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4df4d2` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4df4d2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4df4d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 2)` | `(stack, 0xffffffffffffffaa, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4df4d2` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb2, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4df4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4df4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4df4d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 818 | `0x4df4d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 819 | `0x4df4d9` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x4df4df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb612fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x4df4e5` | **CBRANCH** | `` | `(ram, 0x4dfa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x4df52d` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x11, 4), (const, 0xd, 4), (r...` | Direct function call |
| 823 | `0x4df52d` | **INDIRECT** | `(ram, 0x8ae5b8, 4)` | `(ram, 0x8ae5b8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4df52d` | **INDIRECT** | `(ram, 0x8ae5bc, 4)` | `(ram, 0x8ae5bc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)