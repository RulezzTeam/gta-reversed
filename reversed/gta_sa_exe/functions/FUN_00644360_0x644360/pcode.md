# P-code Listing: `FUN_00644360`

> **Function:** `FUN_00644360` | **Entry:** `0x644360` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0040228c` | `0x642510` | — | [method.md](../thunk_FUN_0040228c_0x642510/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x644363` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x644363` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x644363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x644366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x644369` | **CBRANCH** | `` | `(ram, 0x64442b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x64436f` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 6 | `0x64436f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x64436f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x644372` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x644374` | **CBRANCH** | `` | `(ram, 0x644382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x64437b` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x64437b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 12 | `0x64437b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x64437b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x64437e` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 15 | `0x64437e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x64437e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x64437e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x644382` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x644382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x644382` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x644382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x644385` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x644385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x644385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x64438e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 26 | `0x644390` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000c7, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x644390` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x644398` | **CBRANCH** | `` | `(ram, 0x64442b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x64439e` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x64439e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x64439e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6443a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x6443a3` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x6443a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6443a3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x6443a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6443a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6443a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x6443ab` | **CBRANCH** | `` | `(ram, 0x64442b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6443ad` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x6443ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6443ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6443b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6443b2` | **CBRANCH** | `` | `(ram, 0x64442b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6443b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x6443b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6443ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x6443bc` | **CBRANCH** | `` | `(ram, 0x6443d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6443ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x642510, 8), (const, 0x2c2, 4), (stack, 0x4, 4)` | Direct function call |
| 50 | `0x6443ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x6443d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x6443d1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6443d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x6443d8` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Integer addition |
| 55 | `0x6443d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6443d8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x6443d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6443d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6443de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6443e4` | **CBRANCH** | `` | `(ram, 0x644419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6443e6` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x6443e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6443e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6443e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x6443ec` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0xe8, 4)` | Integer addition |
| 66 | `0x6443ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6443ec` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x6443ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6443ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6443f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x6443f4` | **CBRANCH** | `` | `(ram, 0x644419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6443f6` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x6443f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x6443f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x64440d` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x15b, 4), (const, 0x0, 4), (...` | Direct function call |
| 76 | `0x64440d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x644413` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x644416` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x644416` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x644419` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x644421` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x642510, 8), (const, 0x2c2, 4), (stack, 0x0, 4)` | Direct function call |
| 82 | `0x644421` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x644428` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x644428` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x64442b` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x64442b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x64442b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x64442b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x64442e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x644430` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x644430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x644430` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x644430` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x644430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x644433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x644438` | **CBRANCH** | `` | `(ram, 0x64445f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x64443e` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x64443e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x64443e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x644453` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xe3, 4), (const, 0x0, 4), (c...` | Direct function call |
| 101 | `0x644453` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x644459` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x64445c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x64445c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x64445f` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x64445f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x64445f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 108 | `0x64445f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x644464` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x644464` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |