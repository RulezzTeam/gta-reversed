# P-code Listing: `FUN_00564050`

> **Function:** `FUN_00564050` | **Entry:** `0x564050` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015610b0` | `0x405fa0` | — | [method.md](../thunk_FUN_015610b0_0x405fa0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `FUN_00552400` | `0x552400` | — | [method.md](../FUN_00552400_0x552400/method.md) | No |
| `FUN_00552470` | `0x552470` | — | [method.md](../FUN_00552470_0x552470/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0056f890` | `0x56f890` | — | [method.md](../FUN_0056f890_0x56f890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564055` | **CALL** | `` | `(ram, 0x405fa0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x56405a` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb99eb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x564060` | **LOAD** | `(unique, 0x10000337, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 3 | `0x564060` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x564060` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x564063` | **INT_NOTEQUAL** | `(unique, 0x10000245, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x564065` | **CBRANCH** | `` | `(ram, 0x564099, 1), (unique, 0x10000245, 1)` | Conditional branch based on boolean condition |
| 7 | `0x564065` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x564065` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x564067` | **LOAD** | `(unique, 0x1000033b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 10 | `0x564067` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x564069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x56406b` | **LOAD** | `(unique, 0x1000033f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x56406b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56406b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x564070` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x564070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x564070` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x564070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x564073` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (const, 0x36, 4)` | Integer addition |
| 20 | `0x564073` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x564073` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 22 | `0x564073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x564076` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x56407a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 25 | `0x56407a` | **CBRANCH** | `` | `(ram, 0x564087, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x56407c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x56407e` | **CBRANCH** | `` | `(ram, 0x564087, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x564082` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 29 | `0x564087` | **LOAD** | `(unique, 0x1000034f, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 30 | `0x564087` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x564089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x56408b` | **CBRANCH** | `` | `(ram, 0x564093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x56408b` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x56408d` | **LOAD** | `(unique, 0x10000353, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 35 | `0x56408d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x564091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x564091` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x564099` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5640a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000357, 4), (const, 0xb9acc8, 4)` | Signed integer less-than (<) |
| 40 | `0x5640a2` | **CBRANCH** | `` | `(ram, 0x564060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5640a2` | **CAST** | `(unique, 0x10000357, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5640a4` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x5640b0` | **LOAD** | `(unique, 0x1000035b, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 44 | `0x5640b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5640b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5640b3` | **INT_NOTEQUAL** | `(unique, 0x10000256, 1)` | `(unique, 0x10000252, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5640b5` | **CBRANCH** | `` | `(ram, 0x5640e9, 1), (unique, 0x10000256, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5640b5` | **MULTIEQUAL** | `(unique, 0x10000252, 4)` | `(unique, 0x100002fb, 4), (unique, 0x100002ff, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5640b5` | **COPY** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5640b7` | **LOAD** | `(unique, 0x1000035f, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 51 | `0x5640b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5640b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x5640bb` | **LOAD** | `(unique, 0x10000363, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5640bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5640bb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5640c0` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x5640c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5640c0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x5640c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5640c3` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (const, 0x36, 4)` | Integer addition |
| 61 | `0x5640c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5640c3` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 63 | `0x5640c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5640c6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 65 | `0x5640ca` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 66 | `0x5640ca` | **CBRANCH** | `` | `(ram, 0x5640d7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5640cc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 68 | `0x5640ce` | **CBRANCH** | `` | `(ram, 0x5640d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5640d2` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 70 | `0x5640d7` | **LOAD** | `(unique, 0x10000373, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 71 | `0x5640d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5640d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x5640db` | **CBRANCH** | `` | `(ram, 0x5640e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5640db` | **COPY** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5640dd` | **LOAD** | `(unique, 0x10000377, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 76 | `0x5640dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5640e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 78 | `0x5640e1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 79 | `0x5640e9` | **LOAD** | `(unique, 0x1000037b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5640e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5640e9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5640ec` | **INT_NOTEQUAL** | `(unique, 0x10000267, 1)` | `(unique, 0x10000263, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5640ee` | **CBRANCH** | `` | `(ram, 0x564122, 1), (unique, 0x10000267, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5640ee` | **MULTIEQUAL** | `(unique, 0x10000263, 4)` | `(unique, 0x10000307, 4), (unique, 0x1000030b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5640ee` | **COPY** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5640f0` | **LOAD** | `(unique, 0x1000037f, 4)` | `(const, 0x1a1, 4), (unique, 0x10000263, 4)` | Load value from memory address |
| 87 | `0x5640f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5640f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x5640f4` | **LOAD** | `(unique, 0x10000383, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5640f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5640f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5640f9` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 93 | `0x5640f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5640f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x5640f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5640fc` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (const, 0x36, 4)` | Integer addition |
| 97 | `0x5640fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5640fc` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 99 | `0x5640fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5640ff` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x564103` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 102 | `0x564103` | **CBRANCH** | `` | `(ram, 0x564110, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x564105` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x564107` | **CBRANCH** | `` | `(ram, 0x564110, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x56410b` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 106 | `0x564110` | **LOAD** | `(unique, 0x10000393, 4)` | `(const, 0x1a1, 4), (unique, 0x10000263, 4)` | Load value from memory address |
| 107 | `0x564110` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x564112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x564114` | **CBRANCH** | `` | `(ram, 0x56411c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x564114` | **COPY** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x564116` | **LOAD** | `(unique, 0x10000397, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 112 | `0x564116` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x56411a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 114 | `0x56411a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 115 | `0x564122` | **LOAD** | `(unique, 0x1000039b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x564122` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x564122` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x564125` | **INT_NOTEQUAL** | `(unique, 0x100002e4, 1)` | `(unique, 0x100002e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x564127` | **CBRANCH** | `` | `(ram, 0x564162, 1), (unique, 0x100002e4, 1)` | Conditional branch based on boolean condition |
| 120 | `0x564127` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x564127` | **COPY** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x564130` | **LOAD** | `(unique, 0x1000039f, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4)` | Load value from memory address |
| 123 | `0x564130` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x564132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x564134` | **LOAD** | `(unique, 0x100003a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x564134` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x564134` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x564139` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 129 | `0x564139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x564139` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x564139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x56413c` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (const, 0x36, 4)` | Integer addition |
| 133 | `0x56413c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x56413c` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 135 | `0x56413c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x56413f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 137 | `0x564143` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 138 | `0x564143` | **CBRANCH** | `` | `(ram, 0x564150, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x564145` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 140 | `0x564147` | **CBRANCH** | `` | `(ram, 0x564150, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x56414b` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 142 | `0x564150` | **LOAD** | `(unique, 0x100003b3, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4)` | Load value from memory address |
| 143 | `0x564150` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x564152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x564154` | **CBRANCH** | `` | `(ram, 0x56415c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x564154` | **COPY** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x564156` | **LOAD** | `(unique, 0x100003b7, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 148 | `0x564156` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x56415a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 150 | `0x56415a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 151 | `0x564162` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x56416b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003bb, 4), (const, 0xb99eb8, 4)` | Signed integer less-than (<) |
| 153 | `0x56416b` | **CBRANCH** | `` | `(ram, 0x5640b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 154 | `0x56416b` | **CAST** | `(unique, 0x100003bb, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x564176` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x564180` | **LOAD** | `(unique, 0x100003bf, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| 157 | `0x564180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x564180` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x564182` | **INT_NOTEQUAL** | `(unique, 0x100002e9, 1)` | `(unique, 0x100002e5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x564184` | **CBRANCH** | `` | `(ram, 0x5641bc, 1), (unique, 0x100002e9, 1)` | Conditional branch based on boolean condition |
| 161 | `0x564184` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(unique, 0x1000031f, 4), (unique, 0x10000323, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x564184` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x564186` | **LOAD** | `(unique, 0x100003c3, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e5, 4)` | Load value from memory address |
| 164 | `0x564186` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x564188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x56418a` | **LOAD** | `(unique, 0x100003c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x56418a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x56418a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x56418f` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 170 | `0x56418f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x56418f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x56418f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x564192` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003cf, 4), (const, 0x36, 4)` | Integer addition |
| 174 | `0x564192` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x564192` | **CAST** | `(unique, 0x100003cf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 176 | `0x564192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x564195` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 178 | `0x564199` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 179 | `0x564199` | **CBRANCH** | `` | `(ram, 0x5641a6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x56419b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 181 | `0x56419d` | **CBRANCH** | `` | `(ram, 0x5641a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5641a1` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 183 | `0x5641a6` | **LOAD** | `(unique, 0x100003d7, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e5, 4)` | Load value from memory address |
| 184 | `0x5641a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5641a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x5641aa` | **CBRANCH** | `` | `(ram, 0x5641b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5641aa` | **COPY** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5641ac` | **LOAD** | `(unique, 0x100003db, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 189 | `0x5641ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5641b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 191 | `0x5641b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 192 | `0x5641bc` | **LOAD** | `(unique, 0x100003df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x5641bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 194 | `0x5641bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5641bf` | **INT_NOTEQUAL** | `(unique, 0x100002ee, 1)` | `(unique, 0x100002ea, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x5641c4` | **CBRANCH** | `` | `(ram, 0x5641fc, 1), (unique, 0x100002ee, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5641c4` | **MULTIEQUAL** | `(unique, 0x100002ea, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5641c4` | **COPY** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x5641c6` | **LOAD** | `(unique, 0x100003e3, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4)` | Load value from memory address |
| 200 | `0x5641c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5641c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x5641ca` | **LOAD** | `(unique, 0x100003e7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5641ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5641ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5641cf` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 206 | `0x5641cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5641cf` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 208 | `0x5641cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5641d2` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (const, 0x36, 4)` | Integer addition |
| 210 | `0x5641d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x5641d2` | **CAST** | `(unique, 0x100003ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 212 | `0x5641d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5641d5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 214 | `0x5641d9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 215 | `0x5641d9` | **CBRANCH** | `` | `(ram, 0x5641e6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5641db` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 217 | `0x5641dd` | **CBRANCH** | `` | `(ram, 0x5641e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5641e1` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| | | | | | |
| 219 | `0x5641e6` | **LOAD** | `(unique, 0x100003f7, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4)` | Load value from memory address |
| 220 | `0x5641e6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5641e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x5641ea` | **CBRANCH** | `` | `(ram, 0x5641f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 223 | `0x5641ea` | **COPY** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x5641ec` | **LOAD** | `(unique, 0x100003fb, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 225 | `0x5641ec` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5641f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 227 | `0x5641f0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 228 | `0x5641fe` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| | | | | | |
| 229 | `0x564205` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 230 | `0x56420a` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x564217` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003ff, 4), (const, 0xb992b8, 4)` | Signed integer less-than (<) |
| 232 | `0x564217` | **CBRANCH** | `` | `(ram, 0x564180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 233 | `0x564217` | **CAST** | `(unique, 0x100003ff, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x56421d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x56421f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x564224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 237 | `0x564224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x564224` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x564224` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x564227` | **CBRANCH** | `` | `(ram, 0x56424e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x564231` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Signed integer division |
| 242 | `0x564231` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 243 | `0x56423f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000288, 4), (unique, 0x1...` | Direct function call |
| 244 | `0x56423f` | **COPY** | `(unique, 0x10000284, 4)` | `(const, 0x864f30, 4)` | Direct copy/assignment of a value |
| 245 | `0x56423f` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x564249` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| | | | | | |
| 247 | `0x56424e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x56424e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x564251` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x564256` | **CBRANCH** | `` | `(ram, 0x56427d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x564260` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Signed integer division |
| 252 | `0x564260` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 253 | `0x56426e` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000028c, 4), (unique, 0x1...` | Direct function call |
| 254 | `0x56426e` | **COPY** | `(unique, 0x10000280, 4)` | `(const, 0x864f0c, 4)` | Direct copy/assignment of a value |
| 255 | `0x56426e` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x564278` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 257 | `0x56427d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x564280` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 259 | `0x564287` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000403, 4), (const, 0xb992b8, 4)` | Signed integer less-than (<) |
| 260 | `0x564287` | **CBRANCH** | `` | `(ram, 0x564224, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 261 | `0x564287` | **CAST** | `(unique, 0x10000403, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x564289` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x56428b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x564290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x564290` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x564290` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x564290` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x564293` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x564298` | **CBRANCH** | `` | `(ram, 0x5642bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x5642a2` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer division |
| 271 | `0x5642a2` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 272 | `0x5642b0` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000290, 4), (unique, 0x1...` | Direct function call |
| 273 | `0x5642b0` | **COPY** | `(unique, 0x1000027c, 4)` | `(const, 0x864ee4, 4)` | Direct copy/assignment of a value |
| 274 | `0x5642b0` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x5642ba` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 276 | `0x5642bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x5642bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x5642c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x5642c7` | **CBRANCH** | `` | `(ram, 0x5642ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x5642d1` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer division |
| 281 | `0x5642d1` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 282 | `0x5642df` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000294, 4), (unique, 0x1...` | Direct function call |
| 283 | `0x5642df` | **COPY** | `(unique, 0x10000278, 4)` | `(const, 0x864ec0, 4)` | Direct copy/assignment of a value |
| 284 | `0x5642df` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x5642e9` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 286 | `0x5642ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 287 | `0x5642ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x5642f1` | **CBRANCH** | `` | `(ram, 0x564318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5642fb` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer division |
| 290 | `0x5642fb` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 291 | `0x564309` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000298, 4), (unique, 0x1...` | Direct function call |
| 292 | `0x564309` | **COPY** | `(unique, 0x10000274, 4)` | `(const, 0x864e98, 4)` | Direct copy/assignment of a value |
| 293 | `0x564309` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x564313` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 295 | `0x564318` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x56431b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 297 | `0x564322` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000407, 4), (const, 0xb99ec0, 4)` | Signed integer less-than (<) |
| 298 | `0x564322` | **CBRANCH** | `` | `(ram, 0x564290, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 299 | `0x564322` | **CAST** | `(unique, 0x10000407, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x56432d` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 301 | `0x564337` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| | | | | | |
| 302 | `0x564341` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x564346` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x564348` | **CALL** | `` | `(ram, 0x56f890, 8)` | Direct function call |
| | | | | | |
| 305 | `0x564353` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 306 | `0x564353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x564354` | **CBRANCH** | `` | `(ram, 0x564346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x56435b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |