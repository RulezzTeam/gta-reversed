# P-code Listing: `FUN_006440b0`

> **Function:** `FUN_006440b0` | **Entry:** `0x6440b0` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00640f30` | `0x640f30` | — | [method.md](../FUN_00640f30_0x640f30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6440b3` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x6440b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6440b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6440b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6440b8` | **CBRANCH** | `` | `(ram, 0x6440ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6440c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640f30, 8), (const, 0x516, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x6440c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x6440ca` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x6440ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6440ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6440cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x6440d1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6440d3` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x6440d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6440d3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x6440d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6440d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6440db` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x2d6, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x6440db` | **CBRANCH** | `` | `(ram, 0x6441c8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6440e1` | **CBRANCH** | `` | `(ram, 0x644189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6440e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6440ec` | **CBRANCH** | `` | `(ram, 0x6441b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6440f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6440f7` | **CBRANCH** | `` | `(ram, 0x644203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x644101` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 25 | `0x644101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x644101` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x644107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x644109` | **CBRANCH** | `` | `(ram, 0x6441b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x64410f` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 30 | `0x64410f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x64410f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x644115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x644115` | **INT_AND** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x644118` | **CBRANCH** | `` | `(ram, 0x6441b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x644126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640f30, 8), (const, 0x33b, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 36 | `0x64412d` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 37 | `0x64412d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x64412d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 39 | `0x64412d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x644134` | **CBRANCH** | `` | `(ram, 0x64414f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x64414a` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x92, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 42 | `0x64414f` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 43 | `0x64414f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x64414f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x644152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x644154` | **CBRANCH** | `` | `(ram, 0x644203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x64415a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 48 | `0x64415f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x644161` | **CBRANCH** | `` | `(ram, 0x644203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x64417c` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x91, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 51 | `0x644181` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x644186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x64418d` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 54 | `0x64418d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x64418d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x644193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x644193` | **INT_AND** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x644196` | **CBRANCH** | `` | `(ram, 0x6441b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x644198` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 60 | `0x644198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x644198` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x64419e` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 63 | `0x64419e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 64 | `0x64419e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6441a5` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 66 | `0x6441a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6441a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6441ab` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 69 | `0x6441ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 1)` | Store value to memory address |
| 70 | `0x6441ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6441bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640f30, 8), (const, 0x516, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 72 | `0x6441c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x6441c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x33b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x6441cd` | **CBRANCH** | `` | `(ram, 0x644203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6441d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640f30, 8), (const, 0x2d6, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 76 | `0x6441e3` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 77 | `0x6441e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x6441e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 79 | `0x6441e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6441ea` | **CBRANCH** | `` | `(ram, 0x644203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6441ec` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 82 | `0x6441ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6441ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6441f2` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x42e, 4)` | Integer addition |
| 85 | `0x6441f2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6441f2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 87 | `0x6441f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 88 | `0x6441f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6441f9` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 90 | `0x6441f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6441f9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Bitwise OR |
| 92 | `0x6441f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 93 | `0x6441f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x644203` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 95 | `0x644203` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x644203` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x644203` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x644203` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x644208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x644208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 101 | `0x644208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x644208` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |