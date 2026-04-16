_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057f300`

> **Function:** `FUN_0057f300` | **Entry:** `0x57f300` | **Total ops:** 5016

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_0057e6e0` | `0x57e6e0` | — | [method.md](../FUN_0057e6e0_0x57e6e0/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| char *[31] | char *[31 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f309` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x8665a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57f313` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x57f318, 4)` | Direct copy/assignment of a value |
| 2 | `0x57f313` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 3 | `0x57f313` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57f313` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57f313` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57f313` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x57f318` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x8665a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x57f326` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x57f32b, 4)` | Direct copy/assignment of a value |
| 9 | `0x57f326` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 10 | `0x57f326` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x57f326` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57f326` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57f326` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x57f326` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x57f32b` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x866598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x57f339` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x57f33e, 4)` | Direct copy/assignment of a value |
| 17 | `0x57f339` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 18 | `0x57f339` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57f339` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57f339` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57f339` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57f339` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57f339` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x57f33e` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x866590, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x57f34c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x57f351, 4)` | Direct copy/assignment of a value |
| 26 | `0x57f34c` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 27 | `0x57f34c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57f34c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57f34c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57f34c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57f34c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57f34c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57f34c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x57f355` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 35 | `0x57f355` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x57f355` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x57f35b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x57f362` | **CBRANCH** | `` | `(ram, 0x57f388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x57f364` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x866588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x57f369` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x57f36e, 4)` | Direct copy/assignment of a value |
| 41 | `0x57f369` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 42 | `0x57f369` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57f369` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57f369` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x57f36e` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x866580, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x57f37c` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x57f381, 4)` | Direct copy/assignment of a value |
| 52 | `0x57f37c` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 53 | `0x57f37c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57f37c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57f37c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x57f381` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x866578, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x57f386` | **BRANCH** | `` | `(ram, 0x57f3aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x57f388` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x866570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x57f38d` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x57f392, 4)` | Direct copy/assignment of a value |
| 66 | `0x57f38d` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 67 | `0x57f38d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57f38d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57f38d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x57f392` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x866568, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x57f3a0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x57f3a5, 4)` | Direct copy/assignment of a value |
| 77 | `0x57f3a0` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 78 | `0x57f3a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57f3a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x57f3a5` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x866560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x57f3aa` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x57f3aa` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x57f3aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x57f3b3` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x57f3b8, 4)` | Direct copy/assignment of a value |
| 98 | `0x57f3b3` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 99 | `0x57f3b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57f3b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57f3b3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x57f3b8` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x866558, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x57f3c6` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x57f3cb, 4)` | Direct copy/assignment of a value |
| 111 | `0x57f3c6` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 112 | `0x57f3c6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57f3c6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57f3c6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x57f3cb` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x866550, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x57f3d9` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x57f3de, 4)` | Direct copy/assignment of a value |
| 125 | `0x57f3d9` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 126 | `0x57f3d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57f3d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57f3d9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57f3d9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x57f3de` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x866548, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x57f3ec` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x57f3f1, 4)` | Direct copy/assignment of a value |
| 140 | `0x57f3ec` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 141 | `0x57f3ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57f3ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57f3ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57f3ec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x57f3f1` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x866540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x57f3ff` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x57f404, 4)` | Direct copy/assignment of a value |
| 156 | `0x57f3ff` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 157 | `0x57f3ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57f3ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57f3ff` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57f3ff` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57f3ff` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57f3ff` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x57f404` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x866538, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x57f412` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x57f417, 4)` | Direct copy/assignment of a value |
| 173 | `0x57f412` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 174 | `0x57f412` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57f412` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57f412` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57f412` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57f412` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57f412` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57f412` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x57f417` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x866530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x57f425` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x57f42a, 4)` | Direct copy/assignment of a value |
| 191 | `0x57f425` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 192 | `0x57f425` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57f425` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57f425` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57f425` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57f425` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57f425` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57f425` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57f425` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x57f42a` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x866528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x57f438` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x57f43d, 4)` | Direct copy/assignment of a value |
| 210 | `0x57f438` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 211 | `0x57f438` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57f438` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57f438` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x57f43d` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x866520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x57f44b` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x57f450, 4)` | Direct copy/assignment of a value |
| 230 | `0x57f44b` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 231 | `0x57f44b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57f44b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57f44b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57f44b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x57f450` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x866518, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x57f45e` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x57f463, 4)` | Direct copy/assignment of a value |
| 251 | `0x57f45e` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 252 | `0x57f45e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x57f45e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x57f45e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x57f45e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x57f463` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x866510, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x57f471` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x57f476, 4)` | Direct copy/assignment of a value |
| 273 | `0x57f471` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 274 | `0x57f471` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x57f471` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57f471` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57f471` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x57f476` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x866508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x57f484` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x57f489, 4)` | Direct copy/assignment of a value |
| 296 | `0x57f484` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 297 | `0x57f484` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57f484` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57f484` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57f484` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x57f489` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x866500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x57f497` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x57f49c, 4)` | Direct copy/assignment of a value |
| 320 | `0x57f497` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 321 | `0x57f497` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57f497` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x57f497` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x57f497` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x57f49c` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x8664f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x57f4aa` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x57f4af, 4)` | Direct copy/assignment of a value |
| 345 | `0x57f4aa` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 346 | `0x57f4aa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x57f4aa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57f4aa` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57f4aa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x57f4af` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x8664f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x57f4bd` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x57f4c2, 4)` | Direct copy/assignment of a value |
| 371 | `0x57f4bd` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 372 | `0x57f4bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57f4bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57f4bd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x57f4c2` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x8664e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x57f4d3` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x57f4d8, 4)` | Direct copy/assignment of a value |
| 398 | `0x57f4d3` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 399 | `0x57f4d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57f4d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57f4d3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57f4d3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x57f4d8` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x8664e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x57f4e9` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x57f4ee, 4)` | Direct copy/assignment of a value |
| 426 | `0x57f4e9` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 427 | `0x57f4e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x57f4e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57f4e9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x57f4e9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x57f4ee` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x8664d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x57f4ff` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x57f504, 4)` | Direct copy/assignment of a value |
| 455 | `0x57f4ff` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 456 | `0x57f4ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57f4ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57f4ff` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x57f4ff` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x57f504` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x8664d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x57f515` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x57f51a, 4)` | Direct copy/assignment of a value |
| 485 | `0x57f515` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 486 | `0x57f515` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x57f515` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57f515` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57f515` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x57f51a` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x8664c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x57f52b` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x57f530, 4)` | Direct copy/assignment of a value |
| 516 | `0x57f52b` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 517 | `0x57f52b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57f52b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57f52b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x57f52b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x57f537` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x8664c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x57f541` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x57f546, 4)` | Direct copy/assignment of a value |
| 548 | `0x57f541` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 549 | `0x57f541` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57f541` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57f541` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57f541` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x57f546` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x8664b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x57f557` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x57f55c, 4)` | Direct copy/assignment of a value |
| 581 | `0x57f557` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 582 | `0x57f557` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57f557` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57f557` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x57f557` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x57f55c` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x8664b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x57f56d` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x57f572, 4)` | Direct copy/assignment of a value |
| 615 | `0x57f56d` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 616 | `0x57f56d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x57f56d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x57f56d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x57f56d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x57f572` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x8664a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x57f583` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x57f588, 4)` | Direct copy/assignment of a value |
| 650 | `0x57f583` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 651 | `0x57f583` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57f583` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57f583` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x57f583` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x57f588` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x8664a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x57f599` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x57f59e, 4)` | Direct copy/assignment of a value |
| 686 | `0x57f599` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 687 | `0x57f599` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x57f599` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x57f599` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x57f599` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 721 | `0x57f59e` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x866498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x57f5af` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x57f5b4, 4)` | Direct copy/assignment of a value |
| 723 | `0x57f5af` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 724 | `0x57f5af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57f5af` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x57f5af` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x57f5af` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x57f5b4` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x866490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x57f5c5` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x57f5ca, 4)` | Direct copy/assignment of a value |
| 761 | `0x57f5c5` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 762 | `0x57f5c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x57f5c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x57f5c5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x57f5c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x57f5ca` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x866488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x57f5db` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x57f5e0, 4)` | Direct copy/assignment of a value |
| 800 | `0x57f5db` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 801 | `0x57f5db` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x57f5db` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x57f5db` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x57f5db` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x57f5e0` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x866480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x57f5f1` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x57f5f6, 4)` | Direct copy/assignment of a value |
| 840 | `0x57f5f1` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 841 | `0x57f5f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x57f5f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x57f5f1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x57f5f1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x57f5f1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)