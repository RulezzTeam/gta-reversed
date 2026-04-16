# P-code Listing: `FUN_0063a380`

> **Function:** `FUN_0063a380` | **Entry:** `0x63a380` | **Total ops:** 372

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_005410c0` | `0x5410c0` | — | [method.md](../FUN_005410c0_0x5410c0/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63a386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x63a386` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x63a389` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x63a38b` | **CBRANCH** | `` | `(ram, 0x63a67a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x63a391` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 5 | `0x63a391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x63a391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x63a391` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x63a398` | **CBRANCH** | `` | `(ram, 0x63a67a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x63a3a2` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x63a3a2` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x63a3ad` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 12 | `0x63a3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x63a3ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x63a3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x63a3b9` | **CBRANCH** | `` | `(ram, 0x63a3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x63a3bd` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x63a3bd` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x63a3c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x63a3c7` | **MULTIEQUAL** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x63a3cb` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x63a3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x63a3cb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x63a3cb` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x63a3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x63a3ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x63a3d0` | **CBRANCH** | `` | `(ram, 0x63a678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x63a3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x63a3da` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x63a3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x63a3da` | **CALLIND** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x63a3da` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x63a3da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| 33 | `0x63a3da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x63a3dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x63a3e1` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x63a3e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x63a3e1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x63a3e1` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x63a3e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x63a3e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x322, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x63a3e9` | **CBRANCH** | `` | `(ram, 0x63a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x63a3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x63a3ef` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x63a3ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x63a3ef` | **CALLIND** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x63a3ef` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x63a3ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| 48 | `0x63a3ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x63a3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x63a3f6` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x63a3f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x63a3f6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x63a3f6` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x63a3f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x63a3f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x322, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x63a3fe` | **CBRANCH** | `` | `(ram, 0x63a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x63a400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x63a404` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x63a404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x63a404` | **CALLIND** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x63a404` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x63a404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| 63 | `0x63a404` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x63a407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x63a40b` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 66 | `0x63a40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x63a40b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x63a40b` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x63a40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x63a40e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x324, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x63a413` | **CBRANCH** | `` | `(ram, 0x63a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x63a415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x63a419` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x63a419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x63a419` | **CALLIND** | `(unique, 0x1000035e, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x63a419` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x63a419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| 78 | `0x63a419` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x63a41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x63a420` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x63a420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x63a420` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x63a420` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x63a420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x63a423` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x334, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x63a428` | **CBRANCH** | `` | `(ram, 0x63a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x63a42a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x63a42e` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x63a42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x63a42e` | **CALLIND** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x63a42e` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x63a42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| 93 | `0x63a42e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x63a431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x63a435` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 96 | `0x63a435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x63a435` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x63a435` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x63a435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x63a438` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x327, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x63a43d` | **CBRANCH** | `` | `(ram, 0x63a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x63a43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x63a443` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x63a443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x63a443` | **CALLIND** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x63a443` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x63a443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| 108 | `0x63a443` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x63a446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x63a44a` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 111 | `0x63a44a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x63a44a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x63a44a` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x63a44a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x63a44d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x63a452` | **CBRANCH** | `` | `(ram, 0x63a678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x63a458` | **MULTIEQUAL** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x63a45b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0x4, 4)` | Direct function call |
| 119 | `0x63a45b` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x63a460` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x63a467` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 122 | `0x63a46b` | **FLOAT_ABS** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e8, 4)` | Floating-point absolute value |
| | | | | | |
| 123 | `0x63a475` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100000e4, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x63a478` | **CBRANCH** | `` | `(ram, 0x63a4c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x63a47d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5410c0, 8), (stack, 0x4, 4)` | Direct function call |
| 126 | `0x63a47d` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x63a482` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 128 | `0x63a489` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 129 | `0x63a48d` | **FLOAT_ABS** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000100, 4)` | Floating-point absolute value |
| | | | | | |
| 130 | `0x63a497` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100000fc, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x63a49a` | **CBRANCH** | `` | `(ram, 0x63a4c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x63a49e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 133 | `0x63a49e` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x63a4a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x63a4a6` | **CBRANCH** | `` | `(ram, 0x63a4ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x63a4a8` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x1000038e, 4), (const, 0x29, 4)` | Integer addition |
| 137 | `0x63a4a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 138 | `0x63a4a8` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x63a4a8` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 140 | `0x63a4a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x63a4ac` | **BRANCH** | `` | `(ram, 0x63a4c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x63a4b0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 143 | `0x63a4b0` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x63a4b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x63a4b8` | **CBRANCH** | `` | `(ram, 0x63a4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x63a4ba` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000386, 4), (const, 0x29, 4)` | Integer addition |
| 147 | `0x63a4ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 148 | `0x63a4ba` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x63a4ba` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 150 | `0x63a4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x63a4be` | **BRANCH** | `` | `(ram, 0x63a4c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x63a4c0` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x1000037e, 4), (const, 0x29, 4)` | Integer addition |
| 153 | `0x63a4c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 154 | `0x63a4c0` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x63a4c0` | **MULTIEQUAL** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x63a4c0` | **CAST** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 157 | `0x63a4c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x63a4c4` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x10000396, 4), (const, 0x29, 4)` | Integer addition |
| 159 | `0x63a4c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x63a4c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 161 | `0x63a4c4` | **MULTIEQUAL** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x63a4c4` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 163 | `0x63a4c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x63a4c8` | **CBRANCH** | `` | `(ram, 0x63a678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x63a4ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x63a4ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x63a4d1` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x63a4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x63a4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x63a4d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x63a4d6` | **CBRANCH** | `` | `(ram, 0x63a4e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x63a4d8` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 173 | `0x63a4d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x63a4d8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 175 | `0x63a4d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x63a4db` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 177 | `0x63a4dd` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x63a4dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x63a4dd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 180 | `0x63a4dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x63a4e0` | **CALLOTHER** | `(unique, 0x100003ae, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 182 | `0x63a4e0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003ae, 10)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x63a4e2` | **BRANCH** | `` | `(ram, 0x63a4e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x63a4e4` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 185 | `0x63a4e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x63a4e4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 187 | `0x63a4e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x63a4e7` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 189 | `0x63a4e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x63a4e7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x63a4e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x63a4ea` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 193 | `0x63a4ea` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x63a4f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x63a4f4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 196 | `0x63a4f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x63a4fb` | **CBRANCH** | `` | `(ram, 0x63a500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x63a4fd` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x63a4fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x63a500` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x63a500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x63a500` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x63a500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x63a503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x63a505` | **CBRANCH** | `` | `(ram, 0x63a50c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x63a507` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 207 | `0x63a507` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x63a50a` | **BRANCH** | `` | `(ram, 0x63a50f, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x63a50c` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x63a50c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x63a50f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 212 | `0x63a50f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 213 | `0x63a50f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x63a511` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 215 | `0x63a511` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 216 | `0x63a511` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x63a513` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x63a513` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 219 | `0x63a513` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x63a516` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x63a516` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 222 | `0x63a516` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 223 | `0x63a516` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x63a519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x63a519` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 226 | `0x63a519` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x63a51c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x63a51c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 229 | `0x63a51c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 230 | `0x63a51c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x63a51f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x63a51f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 233 | `0x63a51f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 234 | `0x63a51f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x63a524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x63a524` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 237 | `0x63a524` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 238 | `0x63a524` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x63a527` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 240 | `0x63a52b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 241 | `0x63a52b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 242 | `0x63a52b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x63a52d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 244 | `0x63a52f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 245 | `0x63a533` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 246 | `0x63a537` | **CALLOTHER** | `(unique, 0x100003cc, 10)` | `(const, 0x66, 4), (register, 0x1110, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 247 | `0x63a537` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x63a539` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f333333, 4)` | P-code operation |
| 249 | `0x63a539` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x63a53f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 251 | `0x63a543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 252 | `0x63a543` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x63a548` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x63a548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x63a548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x63a54b` | **FLOAT_NEG** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 257 | `0x63a557` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000119, 4)` | Floating-point less-than |
| | | | | | |
| 258 | `0x63a55a` | **CBRANCH** | `` | `(ram, 0x63a571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 259 | `0x63a55a` | **COPY** | `(unique, 0x1000031a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x63a562` | **COPY** | `(unique, 0x10000209, 4)` | `(const, 0x3e0efa35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x63a56a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 262 | `0x63a56d` | **CBRANCH** | `` | `(ram, 0x63a571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x63a56f` | **COPY** | `(unique, 0x10000205, 4)` | `(const, 0xbe0efa35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x63a571` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x100003da, 4), (const, 0x29, 4)` | Integer addition |
| 265 | `0x63a571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x63a571` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(unique, 0x1000031a, 4), (unique, 0x10000209, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x63a571` | **CAST** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 268 | `0x63a571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x63a574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x63a577` | **CBRANCH** | `` | `(ram, 0x63a587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x63a57d` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x63a583` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x100001f5, 4), (unique, 0x10000125, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x63a585` | **BRANCH** | `` | `(ram, 0x63a58b, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x63a587` | **FLOAT_SUB** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000125, 4)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x63a58b` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000135, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x63a58f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x63a591` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x63a59d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013d, 4), (unique, 0x100001e9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 279 | `0x63a5a0` | **CBRANCH** | `` | `(ram, 0x63a5aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x63a5a2` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0x1000013d, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 281 | `0x63a5a8` | **BRANCH** | `` | `(ram, 0x63a5c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x63a5aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x63a5ac` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 284 | `0x63a5b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013d, 4), (unique, 0x100001d5, 4)` | Floating-point less-than |
| | | | | | |
| 285 | `0x63a5bb` | **CBRANCH** | `` | `(ram, 0x63a5c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x63a5bd` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x1000013d, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x63a5c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 288 | `0x63a5c3` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000013d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x63a5c3` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 290 | `0x63a5d1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 291 | `0x63a5d4` | **CBRANCH** | `` | `(ram, 0x63a60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x63a5d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x63a5d9` | **CBRANCH** | `` | `(ram, 0x63a610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x63a5db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000161, 4), (const, 0xbfc90fdb, 4)` | Floating-point less-than |
| 295 | `0x63a5db` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000161, 4), (const, 0xbfc90fdb, 4)` | Floating-point equality comparison |
| | | | | | |
| 296 | `0x63a5e3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x63a5e6` | **CBRANCH** | `` | `(ram, 0x63a5ee, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x63a5e8` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000161, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x63a5ee` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x63a5ee` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000171, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x63a5f1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x63a5f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x63a5f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e2, 4)` | Load value from memory address |
| 304 | `0x63a5f4` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0x86e684, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x63a5f4` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x63a5fc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016d, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 307 | `0x63a5ff` | **CBRANCH** | `` | `(ram, 0x63a61f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x63a603` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x63a603` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ea, 4)` | Load value from memory address |
| 310 | `0x63a603` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(const, 0x0, 4), (const, 0x86e684, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x63a603` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x63a609` | **BRANCH** | `` | `(ram, 0x63a63c, 1)` | Unconditional jump to target address |
| 313 | `0x63a609` | **COPY** | `(unique, 0x1000031e, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x63a60b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x63a60e` | **CBRANCH** | `` | `(ram, 0x63a5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x63a610` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000161, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than |
| | | | | | |
| 317 | `0x63a61b` | **CBRANCH** | `` | `(ram, 0x63a5ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x63a61f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x63a61f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e6, 4)` | Load value from memory address |
| 320 | `0x63a61f` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(const, 0x0, 4), (const, 0x86e684, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x63a61f` | **CAST** | `(unique, 0x100003e6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x63a625` | **FLOAT_NEG** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 323 | `0x63a62b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016d, 4), (unique, 0x10000238, 4)` | Floating-point less-than |
| | | | | | |
| 324 | `0x63a634` | **CBRANCH** | `` | `(ram, 0x63a63c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x63a634` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x1000016d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x63a638` | **COPY** | `(unique, 0x10000326, 4)` | `(unique, 0x10000238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x63a63c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x63a63c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ee, 4)` | Load value from memory address |
| 329 | `0x63a63c` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000322, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x63a63c` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 331 | `0x63a63c` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(const, 0x0, 4), (const, 0x86e678, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x63a63c` | **CAST** | `(unique, 0x100003ee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x63a64a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 334 | `0x63a64a` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x63a64c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x1000018d, 4)` | Store value to memory address |
| 336 | `0x63a64c` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x63a64e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 338 | `0x63a658` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d2ecc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x63a65b` | **CBRANCH** | `` | `(ram, 0x63a678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x63a65d` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (const, 0x29, 4)` | Integer addition |
| 341 | `0x63a65d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x63a65d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x63a65d` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 344 | `0x63a65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x63a661` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 346 | `0x63a664` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x63a664` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fa, 4)` | Load value from memory address |
| 348 | `0x63a664` | **PTRSUB** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4), (const, 0x86e678, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x63a664` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x63a66a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x63a66a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fe, 4)` | Load value from memory address |
| 352 | `0x63a66a` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 353 | `0x63a66a` | **PTRSUB** | `(unique, 0x100002e6, 4)` | `(const, 0x0, 4), (const, 0x86e684, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x63a66a` | **CAST** | `(unique, 0x100003fe, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x63a674` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 356 | `0x63a674` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(unique, 0xa900, 4), (unique, 0x10000244, 4)` | Floating-point subtraction |
| | | | | | |
| 357 | `0x63a676` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000248, 4)` | Store value to memory address |
| 358 | `0x63a676` | **INDIRECT** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x63a67a` | **MULTIEQUAL** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4), (ram, 0x8d2ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 361 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 362 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 363 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 364 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 365 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 366 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 367 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 368 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 369 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 370 | `0x63a67e` | **COPY** | `(ram, 0x8d2ecc, 4)` | `(ram, 0x8d2ecc, 4)` | Direct copy/assignment of a value |
| 371 | `0x63a67e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |