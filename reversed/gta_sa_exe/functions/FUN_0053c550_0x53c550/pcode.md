# P-code Listing: `FUN_0053c550`

> **Function:** `FUN_0053c550` | **Entry:** `0x53c550` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00730ac0` | `0x730ac0` | — | [method.md](../FUN_00730ac0_0x730ac0/method.md) | No |
| `thunk_FUN_0156e770` | `0x459400` | — | [method.md](../thunk_FUN_0156e770_0x459400/method.md) | No |
| `FUN_0045f050` | `0x45f050` | — | [method.md](../FUN_0045f050_0x45f050/method.md) | No |
| `FUN_0045ec90` | `0x45ec90` | — | [method.md](../FUN_0045ec90_0x45ec90/method.md) | No |
| `FUN_00717c20` | `0x717c20` | — | [method.md](../FUN_00717c20_0x717c20/method.md) | No |
| `FUN_0056f330` | `0x56f330` | — | [method.md](../FUN_0056f330_0x56f330/method.md) | No |
| `FUN_00481290` | `0x481290` | — | [method.md](../FUN_00481290_0x481290/method.md) | No |
| `thunk_FUN_015652d0` | `0x4812d0` | — | [method.md](../thunk_FUN_015652d0_0x4812d0/method.md) | No |
| `FUN_00598010` | `0x598010` | — | [method.md](../FUN_00598010_0x598010/method.md) | No |
| `FUN_005a3ee0` | `0x5a3ee0` | — | [method.md](../FUN_005a3ee0_0x5a3ee0/method.md) | No |
| `FUN_006e3fd0` | `0x6e3fd0` | — | [method.md](../FUN_006e3fd0_0x6e3fd0/method.md) | No |
| `FUN_00556b10` | `0x556b10` | — | [method.md](../FUN_00556b10_0x556b10/method.md) | No |
| `FUN_00564360` | `0x564360` | — | [method.md](../FUN_00564360_0x564360/method.md) | No |
| `thunk_FUN_01561270` | `0x441560` | — | [method.md](../thunk_FUN_01561270_0x441560/method.md) | No |
| `FUN_005618c0` | `0x5618c0` | — | [method.md](../FUN_005618c0_0x5618c0/method.md) | No |
| `thunk_FUN_0156d000` | `0x40e560` | — | [method.md](../thunk_FUN_0156d000_0x40e560/method.md) | No |
| `FUN_00584bf0` | `0x584bf0` | — | [method.md](../FUN_00584bf0_0x584bf0/method.md) | No |
| `FUN_00574630` | `0x574630` | — | [method.md](../FUN_00574630_0x574630/method.md) | No |
| `thunk_FUN_01562350` | `0x4994f0` | — | [method.md](../thunk_FUN_01562350_0x4994f0/method.md) | No |
| `thunk_FUN_0156dff0` | `0x43a7b0` | — | [method.md](../thunk_FUN_0156dff0_0x43a7b0/method.md) | No |
| `thunk_FUN_015635e0` | `0x43aae0` | — | [method.md](../thunk_FUN_015635e0_0x43aae0/method.md) | No |
| `FUN_00608b00` | `0x608b00` | — | [method.md](../FUN_00608b00_0x608b00/method.md) | No |
| `FUN_00723390` | `0x723390` | — | [method.md](../FUN_00723390_0x723390/method.md) | No |
| `FUN_00539dd0` | `0x539dd0` | — | [method.md](../FUN_00539dd0_0x539dd0/method.md) | No |
| `FUN_0049eae0` | `0x49eae0` | — | [method.md](../FUN_0049eae0_0x49eae0/method.md) | No |
| `FUN_0059e720` | `0x59e720` | — | [method.md](../FUN_0059e720_0x59e720/method.md) | No |
| `FUN_00617430` | `0x617430` | — | [method.md](../FUN_00617430_0x617430/method.md) | No |
| `FUN_00618140` | `0x618140` | — | [method.md](../FUN_00618140_0x618140/method.md) | No |
| `FUN_00706a60` | `0x706a60` | — | [method.md](../FUN_00706a60_0x706a60/method.md) | No |
| `FUN_00572110` | `0x572110` | — | [method.md](../FUN_00572110_0x572110/method.md) | No |
| `thunk_FUN_01567550` | `0x440c40` | — | [method.md](../thunk_FUN_01567550_0x440c40/method.md) | No |
| `thunk_FUN_015624d0` | `0x49b640` | — | [method.md](../thunk_FUN_015624d0_0x49b640/method.md) | No |
| `thunk_FUN_0156e900` | `0x49cc60` | — | [method.md](../thunk_FUN_0156e900_0x49cc60/method.md) | No |
| `thunk_FUN_0156e3b0` | `0x49cb10` | — | [method.md](../thunk_FUN_0156e3b0_0x49cb10/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c554` | **CALL** | `` | `(ram, 0x730ac0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x53c554` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x53c55c` | **CALL** | `` | `(ram, 0x459400, 8)` | Direct function call |
| 3 | `0x53c55c` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x53c561` | **CALL** | `` | `(ram, 0x45f050, 8)` | Direct function call |
| 5 | `0x53c561` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x53c566` | **CALL** | `` | `(ram, 0x45ec90, 8)` | Direct function call |
| 7 | `0x53c566` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x53c56b` | **CALL** | `` | `(ram, 0x717c20, 8)` | Direct function call |
| 9 | `0x53c56b` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x53c575` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x53c580` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x53c580` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x53c582` | **CALL** | `` | `(ram, 0x56f330, 8)` | Direct function call |
| 14 | `0x53c582` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x53c58d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x53c58d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x53c58e` | **CBRANCH** | `` | `(ram, 0x53c580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53c592` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x53c597` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba3730, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x53c597` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| 21 | `0x53c597` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x53c59c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x53c59c` | **CBRANCH** | `` | `(ram, 0x53c59e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x53c59c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x53c59c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x53c59c` | **BRANCH** | `` | `(ram, 0x53c59c, 1)` | Unconditional jump to target address |
| 27 | `0x53c59c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x53c59c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x53c59c` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53c59c` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x53c59c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x53c59c` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x53c59e` | **CALL** | `` | `(ram, 0x481290, 8)` | Direct function call |
| 34 | `0x53c59e` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x53c5a3` | **CALL** | `` | `(ram, 0x4812d0, 8)` | Direct function call |
| 36 | `0x53c5a3` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x53c5ad` | **CALL** | `` | `(ram, 0x598010, 8)` | Direct function call |
| 38 | `0x53c5ad` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x53c5b7` | **CALL** | `` | `(ram, 0x5a3ee0, 8)` | Direct function call |
| 40 | `0x53c5b7` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x53c5c1` | **CALL** | `` | `(ram, 0x6e3fd0, 8)` | Direct function call |
| 42 | `0x53c5c1` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x53c5c6` | **CALL** | `` | `(ram, 0x556b10, 8)` | Direct function call |
| 44 | `0x53c5c6` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x53c5cb` | **CALL** | `` | `(ram, 0x564360, 8)` | Direct function call |
| 46 | `0x53c5cb` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x53c5d2` | **CALL** | `` | `(ram, 0x441560, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x53c5d2` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x53c5da` | **CALL** | `` | `(ram, 0x5618c0, 8)` | Direct function call |
| 50 | `0x53c5da` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x53c5df` | **CALL** | `` | `(ram, 0x40e560, 8)` | Direct function call |
| 52 | `0x53c5df` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x53c5e4` | **CALL** | `` | `(ram, 0x584bf0, 8)` | Direct function call |
| 54 | `0x53c5e4` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x53c5ee` | **CALL** | `` | `(ram, 0x574630, 8)` | Direct function call |
| 56 | `0x53c5ee` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x53c5f3` | **CALL** | `` | `(ram, 0x4994f0, 8)` | Direct function call |
| 58 | `0x53c5f3` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x53c5f8` | **CALL** | `` | `(ram, 0x43a7b0, 8)` | Direct function call |
| 60 | `0x53c5f8` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x53c5fd` | **CALL** | `` | `(ram, 0x43aae0, 8)` | Direct function call |
| 62 | `0x53c5fd` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x53c602` | **CALL** | `` | `(ram, 0x608b00, 8)` | Direct function call |
| 64 | `0x53c602` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x53c607` | **CALL** | `` | `(ram, 0x723390, 8)` | Direct function call |
| 66 | `0x53c607` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x53c611` | **CALL** | `` | `(ram, 0x539dd0, 8)` | Direct function call |
| 68 | `0x53c611` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x53c61b` | **CALL** | `` | `(ram, 0x49eae0, 8)` | Direct function call |
| 70 | `0x53c61b` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x53c625` | **CALL** | `` | `(ram, 0x59e720, 8)` | Direct function call |
| 72 | `0x53c625` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x53c62f` | **CALL** | `` | `(ram, 0x617430, 8)` | Direct function call |
| 74 | `0x53c62f` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x53c639` | **CALL** | `` | `(ram, 0x618140, 8)` | Direct function call |
| 76 | `0x53c639` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x53c643` | **CALL** | `` | `(ram, 0x706a60, 8)` | Direct function call |
| 78 | `0x53c643` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x53c648` | **CALL** | `` | `(ram, 0x572110, 8)` | Direct function call |
| 80 | `0x53c648` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x53c64d` | **CALL** | `` | `(ram, 0x440c40, 8)` | Direct function call |
| 82 | `0x53c64d` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x53c652` | **CALL** | `` | `(ram, 0x49b640, 8)` | Direct function call |
| 84 | `0x53c652` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x53c657` | **CALL** | `` | `(ram, 0x49cc60, 8)` | Direct function call |
| 86 | `0x53c657` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x53c65c` | **CALL** | `` | `(ram, 0x49cb10, 8)` | Direct function call |
| 88 | `0x53c65c` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x53c663` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 90 | `0x53c663` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x53c66c` | **COPY** | `(ram, 0xc1cc18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x53c674` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x53c674` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |