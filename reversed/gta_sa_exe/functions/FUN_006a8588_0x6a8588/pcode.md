_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a8588`

> **Function:** `FUN_006a8588` | **Entry:** `0x6a8588` | **Total ops:** 1151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d10` | `0x5a1d10` | — | [method.md](../FUN_005a1d10_0x5a1d10/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005a2cb0` | `0x5a2cb0` | — | [method.md](../FUN_005a2cb0_0x5a2cb0/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059f330` | `0x59f330` | — | [method.md](../FUN_0059f330_0x59f330/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_00533ed0` | `0x533ed0` | — | [method.md](../FUN_00533ed0_0x533ed0/method.md) | No |
| `FUN_0059f350` | `0x59f350` | — | [method.md](../FUN_0059f350_0x59f350/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0046ae00` | `0x46ae00` | — | [method.md](../FUN_0046ae00_0x46ae00/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00536bc0` | `0x536bc0` | — | [method.md](../FUN_00536bc0_0x536bc0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a8588` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x847ffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6a858d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a8598` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x95, 2), (ram, 0xbb4a70, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x6a85a7` | **CBRANCH** | `` | `(ram, 0x6a8627, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6a85b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 5 | `0x6a85b0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x6a85b0` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 7 | `0x6a85b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x6a85b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6a85b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6a85bb` | **CBRANCH** | `` | `(ram, 0x6a8627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6a85bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6a85c8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6a85cc` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 14 | `0x6a85cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a85cc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a85cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a85cc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a85cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a85cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a85cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005a7, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6a85cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6a85cc` | **PTRSUB** | `(unique, 0x10000498, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a85cc` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6a85d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x6a85da` | **CBRANCH** | `` | `(ram, 0x6a8627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6a85e7` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 27 | `0x6a85e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x6a85e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6a85e7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6a85e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6a85e7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6a85e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6a85e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6a85eb` | **CALL** | `(unique, 0x100005b3, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 35 | `0x6a85eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6a85eb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a85eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6a85eb` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6a85eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6a85eb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6a85eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6a85eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6a85eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6a85f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6a8600` | **CBRANCH** | `` | `(ram, 0x6a860d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6a8604` | **CALL** | `(unique, 0x100005b7, 4)` | `(ram, 0x5a1d10, 8)` | Direct function call |
| 47 | `0x6a8604` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6a8604` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a8604` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a8604` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a8604` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a8604` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a8604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a8604` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a8604` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a8604` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6a860b` | **BRANCH** | `` | `(ram, 0x6a860f, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6a860d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6a860f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x6a860f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6a860f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6a860f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6a860f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6a860f` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6a860f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6a860f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6a860f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6a860f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a860f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x6a8621` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(ram, 0xb7449c, 4), (const, 0x11, 4)` | Integer addition |
| 71 | `0x6a8621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x6a8621` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6a8621` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6a8621` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6a8621` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6a8621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a8621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a8625` | **CBRANCH** | `` | `(ram, 0x6a862e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6a862e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 80 | `0x6a862e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x6a862e` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 82 | `0x6a862e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 83 | `0x6a862e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6a8636` | **CALL** | `(unique, 0x100005c3, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 85 | `0x6a8636` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a8636` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a8636` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a8636` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a8636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a8636` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a8636` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a8636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a8636` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a8636` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6a863e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x6a8643` | **CBRANCH** | `` | `(ram, 0x6a8657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6a8645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x6a864f` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x6a864f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6a864f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x179, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x6a864f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a864f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a864f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a864f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6a864f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6a864f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6a864f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a864f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a864f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6a864f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6a8652` | **BRANCH** | `` | `(ram, 0x6a874d, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x6a8667` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 113 | `0x6a866e` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6a8673` | **BRANCH** | `` | `(ram, 0x6a8745, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6a8678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x6a8682` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x6a8682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6a8682` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x179, 4)` | Indirect (virtual/computed) function call |
| 119 | `0x6a8682` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6a8682` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6a8682` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a8682` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6a8682` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6a8682` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6a8682` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6a8682` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6a8682` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6a8682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6a8690` | **CALL** | `` | `(ram, 0x5a2cb0, 8), (const, 0x0, 4), (const, 0x3ecccccd, ...` | Direct function call |
| 130 | `0x6a8690` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6a8690` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6a8690` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6a8690` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6a8690` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a8690` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a8690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a8690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a8690` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x6a8695` | **BRANCH** | `` | `(ram, 0x6a874d, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x6a869a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x6a86a4` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 142 | `0x6a86a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6a86a4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x6a86a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6a86a4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a86a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6a86a4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6a86a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a86a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a86a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a86a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a86a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6a86b2` | **CALL** | `` | `(ram, 0x5a2cb0, 8), (const, 0x0, 4), (const, 0xbe99999a, ...` | Direct function call |
| 155 | `0x6a86b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a86b2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a86b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a86b2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a86b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a86b2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a86b2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6a86b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6a86b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x6a86b7` | **BRANCH** | `` | `(ram, 0x6a874d, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x6a86bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x6a86c6` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 167 | `0x6a86c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6a86c6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x176, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x6a86c6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6a86c6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6a86c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6a86c6` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a86c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6a86c6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6a86c6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6a86c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6a86c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6a86c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6a86d4` | **CALL** | `` | `(ram, 0x5a2cb0, 8), (const, 0x0, 4), (const, 0xbf000000, ...` | Direct function call |
| 180 | `0x6a86d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6a86d4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6a86d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6a86d4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6a86d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6a86d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6a86d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6a86d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x6a86d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6a86d9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Bitwise OR |
| 191 | `0x6a86d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 192 | `0x6a86d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6a86d9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6a86d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6a86d9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a86d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a86d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x6a86e0` | **BRANCH** | `` | `(ram, 0x6a874d, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6a86e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x6a86ec` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 201 | `0x6a86ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6a86ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x177, 4)` | Indirect (virtual/computed) function call |
| 203 | `0x6a86ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6a86ec` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6a86ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6a86ec` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6a86ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6a86ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6a86ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6a86ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6a86ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6a86f6` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 214 | `0x6a86f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6a86f6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6a86f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6a86f6` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6a86f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6a86f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6a86f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6a86f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6a86f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x6a86fb` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 224 | `0x6a86fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6a86fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6a86fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x6a8700` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 228 | `0x6a8703` | **CBRANCH** | `` | `(ram, 0x6a8708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x6a8705` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 230 | `0x6a8708` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x6a870e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x6a8713` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x6a8718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 234 | `0x6a8718` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6a8718` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6a8718` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a8718` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a8718` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6a8718` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6a8718` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6a8718` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6a8718` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x6a8721` | **CALL** | `(unique, 0x100005e3, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 244 | `0x6a8721` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6a8721` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6a8721` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6a8721` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6a8721` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6a8721` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a8721` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a8721` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a8721` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a8721` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x6a8726` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 255 | `0x6a872d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 256 | `0x6a8730` | **CALL** | `` | `(ram, 0x5a2cb0, 8), (unique, 0xa900, 4)` | Direct function call |
| 257 | `0x6a8730` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a8730` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a8730` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a8730` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6a8730` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6a8730` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a8730` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a8730` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a8730` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x6a8739` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 267 | `0x6a8739` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6a8739` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6a8739` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6a8739` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6a8739` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6a8739` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6a8739` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6a8739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6a8739` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x6a873e` | **BRANCH** | `` | `(ram, 0x6a874d, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x6a8740` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x178, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x6a8745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 279 | `0x6a8745` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x6a874a` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 281 | `0x6a874a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x6a874a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | Indirect (virtual/computed) function call |
| 283 | `0x6a874a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a874a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a874a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6a874a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6a874a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6a874a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6a874a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6a874a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a874a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6a874a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6a874d` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 294 | `0x6a874d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x6a874d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x6a874d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6a874d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6a874d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6a874d` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6a874d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6a874d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6a874d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6a874d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6a874d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6a874d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6a8754` | **CALL** | `` | `(ram, 0x59f330, 8), (register, 0x4, 4)` | Direct function call |
| 307 | `0x6a8754` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6a8754` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6a8754` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6a8754` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6a8754` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6a8754` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6a8754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6a8754` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6a8754` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x6a8759` | **CALL** | `(unique, 0x100005f1, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 317 | `0x6a8759` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6a8759` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6a8759` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6a8759` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6a8759` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6a8759` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6a8759` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6a8759` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6a8759` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6a8759` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x6a8769` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (register, 0xc, 4)` | Direct function call |
| 328 | `0x6a8769` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6a8769` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6a8769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a8769` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6a8769` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6a8769` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100005a3, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6a8769` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a8769` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6a8769` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6a8769` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x6a8776` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(unique, 0x100005f5, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x6a8776` | **CAST** | `(unique, 0x100005f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 340 | `0x6a8776` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6a8779` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 342 | `0x6a8779` | **COPY** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x6a8779` | **COPY** | `(unique, 0x1000059b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x6a877e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x6a877e` | **CBRANCH** | `` | `(ram, 0x6a8780, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6a877e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 347 | `0x6a877e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 348 | `0x6a877e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 349 | `0x6a877e` | **BRANCH** | `` | `(ram, 0x6a877e, 1)` | Unconditional jump to target address |
| 350 | `0x6a877e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6a877e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000593, 4), (unique, 0x10000597, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6a877e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6a877e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6a877e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6a877e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6a877e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6a877e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6a877e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6a877e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6a877e` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6a877e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6a877e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6a877e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6a877e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x6a877e` | **COPY** | `(unique, 0x10000597, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 366 | `0x6a877e` | **COPY** | `(unique, 0x1000059f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x6a8786` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 368 | `0x6a8786` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6a8786` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6a8786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6a8786` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6a8786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6a8786` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6a8786` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6a8786` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6a8786` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x6a8792` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 378 | `0x6a8792` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6a8792` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6a8792` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6a8792` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6a8792` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6a8792` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6a8792` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6a8792` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6a8792` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x6a87a3` | **CALL** | `` | `(ram, 0x533ed0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 388 | `0x6a87a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6a87a3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6a87a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6a87a3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6a87a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6a87a3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6a87a3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6a87a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6a87a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x6a87a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x6a87a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x6a87ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x6a87ae` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 401 | `0x6a87b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 402 | `0x6a87b8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a87b8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6a87b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6a87b8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a87b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6a87b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x6a87bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 409 | `0x6a87bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a87bb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6a87bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6a87bb` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6a87bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6a87bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x6a87c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41c8000...` | Store value to memory address |
| 416 | `0x6a87c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6a87c5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6a87c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6a87c5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6a87c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6a87c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x6a87cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f7851e...` | Store value to memory address |
| 423 | `0x6a87cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6a87cf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6a87cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6a87cf` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6a87cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6a87cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x6a87d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 430 | `0x6a87d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6a87d9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6a87d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6a87d9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6a87d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6a87d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x6a87e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dda740...` | Store value to memory address |
| 437 | `0x6a87e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6a87e3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6a87e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6a87e3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6a87e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6a87e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x6a87ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fd, 4), (const, 0x3, 1)` | Store value to memory address |
| 444 | `0x6a87ed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6a87ed` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6a87ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6a87ed` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6a87ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6a87ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x6a87ed` | **CAST** | `(unique, 0x100005fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6a87f4` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 452 | `0x6a87f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x6a87f4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 454 | `0x6a87f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6a87f4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6a87f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6a87f4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6a87f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6a87f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6a87f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6a87f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6a87f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6a87f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x6a87f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x6a87fd` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 467 | `0x6a8800` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 468 | `0x6a8805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 469 | `0x6a8805` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a8805` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6a8805` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6a8805` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6a8805` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a8805` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x6a880b` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(register, 0x4, 4), (const, 0x434, 4)` | Integer addition |
| 476 | `0x6a880b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x6a880b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x6a8811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000609, 4), (unique, 0x17...` | Store value to memory address |
| 479 | `0x6a8811` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6a8811` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6a8811` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6a8811` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6a8811` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6a8811` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6a8811` | **CAST** | `(unique, 0x10000609, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6a8817` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x4, 4), (const, 0x435, 4)` | Integer addition |
| 487 | `0x6a8817` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x6a8817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6a881d` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x10000611, 4), (const, 0x14d, 4)` | Integer addition |
| 490 | `0x6a881d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 491 | `0x6a881d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6a881d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6a881d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6a881d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6a881d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6a881d` | **CAST** | `(unique, 0x10000611, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 497 | `0x6a881d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6a8823` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 499 | `0x6a8823` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x6a8823` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 501 | `0x6a8823` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6a882a` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 503 | `0x6a882a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 504 | `0x6a882a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x6a8834` | **CALL** | `` | `(ram, 0x59f350, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 506 | `0x6a8834` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6a8834` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6a8834` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6a8834` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6a8834` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6a8834` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6a8834` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6a8834` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6a8834` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x6a883f` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 516 | `0x6a884b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 2), (const, 0x15, 2)` | Unsigned integer less-than (<) |
| 517 | `0x6a884b` | **CBRANCH** | `` | `(ram, 0x6a8876, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x6a8869` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 519 | `0x6a8869` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a8869` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a8869` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a8869` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(register, 0x0, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a8869` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a8869` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6a8869` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6a8869` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a8869` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x6a886e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 529 | `0x6a886e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6a886e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6a886e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a886e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6a886e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6a886e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x6a8874` | **BRANCH** | `` | `(ram, 0x6a88b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 536 | `0x6a887a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 2), (const, 0xb, 2)` | Unsigned integer less-than (<) |
| 537 | `0x6a887a` | **CBRANCH** | `` | `(ram, 0x6a88a4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x6a8897` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 539 | `0x6a8897` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6a8897` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6a8897` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6a8897` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(register, 0x0, 2), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6a8897` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6a8897` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6a8897` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6a8897` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6a8897` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x6a889c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 549 | `0x6a889c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6a889c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6a889c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6a889c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6a889c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6a889c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x6a88a2` | **BRANCH** | `` | `(ram, 0x6a88b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x6a88aa` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 557 | `0x6a88b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 558 | `0x6a88b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6a88b0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6a88b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6a88b0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(register, 0x0, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a88b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6a88b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x6a88b6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6a88b6` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6a88b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6a88b6` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6a88b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6a88b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6a88b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x6a88bd` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 572 | `0x6a88bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x6a88c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 574 | `0x6a88c2` | **PTRADD** | `(unique, 0x10000625, 4)` | `(register, 0x14, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x6a88c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6a88c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 577 | `0x6a88c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6a88c7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6a88c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6a88c7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6a88c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x6a88c9` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 583 | `0x6a88c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x6a88c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6a88cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 586 | `0x6a88cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6a88cc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6a88cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6a88cc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6a88cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6a88cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x6a88cf` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 593 | `0x6a88cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x6a88cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6a88d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 596 | `0x6a88d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6a88d2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6a88d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6a88d2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6a88d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6a88d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x6a88d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x6a88d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x6a88e0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000631, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 605 | `0x6a88e0` | **CAST** | `(unique, 0x10000631, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x6a88e3` | **CBRANCH** | `` | `(ram, 0x6a88f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x6a88e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x6a88e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x6a88e8` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000645, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 610 | `0x6a88e8` | **CAST** | `(unique, 0x10000645, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x6a88ee` | **BRANCH** | `` | `(ram, 0x6a8931, 1)` | Unconditional jump to target address |
| | | | | | |
| 612 | `0x6a88f0` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 613 | `0x6a88f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x6a88f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x6a88f3` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 616 | `0x6a88f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x6a88f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x6a88fe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 619 | `0x6a8901` | **CBRANCH** | `` | `(ram, 0x6a8928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x6a8903` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 621 | `0x6a8906` | **CBRANCH** | `` | `(ram, 0x6a8917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x6a8908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x6a890b` | **CBRANCH** | `` | `(ram, 0x6a8917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x6a8917` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x6a8917` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x6a891a` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000641, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 627 | `0x6a891a` | **CAST** | `(unique, 0x10000641, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x6a8920` | **FLOAT_SUB** | `(unique, 0x10000249, 4)` | `(const, 0x3d23d70a, 4), (unique, 0x1000024d, 4)` | Floating-point subtraction |
| | | | | | |
| 629 | `0x6a8926` | **BRANCH** | `` | `(ram, 0x6a8931, 1)` | Unconditional jump to target address |
| | | | | | |
| 630 | `0x6a8928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x6a8928` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x6a892b` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x1000063d, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 633 | `0x6a892b` | **CAST** | `(unique, 0x1000063d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x6a8931` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 635 | `0x6a8931` | **MULTIEQUAL** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000249, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6a8931` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6a8931` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6a8931` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6a8931` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6a8931` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6a8931` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 642 | `0x6a8931` | **CAST** | `(unique, 0x10000649, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x6a8934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x6a8937` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x6a893b` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 646 | `0x6a8941` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 647 | `0x6a8941` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6a8941` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6a8941` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6a8941` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6a8941` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x6a8943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x6a8943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x6a8946` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x1000064d, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 655 | `0x6a8946` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x6a894c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 657 | `0x6a894c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6a894c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6a894c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6a894c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6a894c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6a894c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 663 | `0x6a894c` | **CAST** | `(unique, 0x10000651, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6a894f` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 665 | `0x6a894f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x6a894f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x6a8952` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 668 | `0x6a895c` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 669 | `0x6a895c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x6a895c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x6a895f` | **FLOAT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 672 | `0x6a8965` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 673 | `0x6a8965` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x6a8965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x6a896c` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x6a896e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 677 | `0x6a896e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6a896e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6a896e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6a896e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6a896e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6a896e` | **CAST** | `(unique, 0x10000661, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x6a8970` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 684 | `0x6a8970` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6a8970` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6a8970` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6a8970` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6a8970` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6a8970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 690 | `0x6a8970` | **CAST** | `(unique, 0x10000665, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x6a897b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 692 | `0x6a897b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6a897b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6a897b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6a897b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6a897b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6a897b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 698 | `0x6a897b` | **CAST** | `(unique, 0x10000669, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x6a897e` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 700 | `0x6a897e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x6a897e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x6a8981` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 703 | `0x6a8983` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 704 | `0x6a8983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x6a8986` | **CBRANCH** | `` | `(ram, 0x6a898b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x6a8988` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 707 | `0x6a8988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x6a898b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x6a898b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6a898b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x6a898e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 712 | `0x6a8990` | **CBRANCH** | `` | `(ram, 0x6a8997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x6a8992` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 714 | `0x6a8992` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6a8995` | **BRANCH** | `` | `(ram, 0x6a899a, 1)` | Unconditional jump to target address |
| | | | | | |
| 716 | `0x6a8997` | **PTRADD** | `(unique, 0x10000679, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x6a8997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x6a899a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x6a899a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6a899a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x6a899d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x6a899d` | **FLOAT_SUB** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 723 | `0x6a899d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 724 | `0x6a89a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x6a89a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x6a89a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x6a89a3` | **FLOAT_SUB** | `(unique, 0x100002c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 728 | `0x6a89a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x6a89a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 730 | `0x6a89a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 731 | `0x6a89a8` | **FLOAT_SUB** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 732 | `0x6a89ba` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 733 | `0x6a89ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6a89ba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6a89ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6a89ba` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6a89ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002dd, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002c9, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100002ad, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000295, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000029d, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6a89ba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100002a5, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6a89ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6a89ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x6a89bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 747 | `0x6a89c2` | **CBRANCH** | `` | `(ram, 0x6a89d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x6a89c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x6a89c7` | **CBRANCH** | `` | `(ram, 0x6a89d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x6a89d3` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 751 | `0x6a89d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 752 | `0x6a89d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x6a89da` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 754 | `0x6a89da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x6a89da` | **FLOAT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 756 | `0x6a89da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x6a89dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 758 | `0x6a89e8` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 759 | `0x6a89e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)