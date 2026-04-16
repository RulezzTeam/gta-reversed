# P-code Listing: `FUN_00810830`

> **Function:** `FUN_00810830` | **Entry:** `0x810830` | **Total ops:** 331

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_00804250` | `0x804250` | — | [method.md](../FUN_00804250_0x804250/method.md) | No |
| `FUN_0080c600` | `0x80c600` | — | [method.md](../FUN_0080c600_0x80c600/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `FUN_00802a20` | `0x802a20` | — | [method.md](../FUN_00802a20_0x802a20/method.md) | No |
| `FUN_00802af0` | `0x802af0` | — | [method.md](../FUN_00802af0_0x802af0/method.md) | No |
| `FUN_008042c0` | `0x8042c0` | — | [method.md](../FUN_008042c0_0x8042c0/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_00804290` | `0x804290` | — | [method.md](../FUN_00804290_0x804290/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int *[2] | int *[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81083a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x81083f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x810847` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x810847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x810847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x81084a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x81084a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x81084a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81085b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 9 | `0x81085b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000262, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x81085b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x81085b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x81085b` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x810867` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 14 | `0x810867` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000025e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x810867` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x810867` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x810867` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x810867` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x81086e` | **CALL** | `` | `(ram, 0x804250, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x81086e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x81086e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x81086e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x81086e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x81087a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x81087e` | **CBRANCH** | `` | `(ram, 0x8108ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x810880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x810886` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x810886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x810886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x810889` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x810889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x810889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x81088e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 34 | `0x81088e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x81088e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x81088e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x81088e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x810896` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x810896` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x810896` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x810896` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x810896` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x8108a1` | **CALL** | `` | `(ram, 0x804250, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x8108a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8108a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8108a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8108a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x8108a9` | **BRANCH** | `` | `(ram, 0x8108f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x8108ab` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x8108ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x8108ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x8108ae` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 53 | `0x8108ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x8108ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x8108b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 56 | `0x8108b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8108b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8108b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8108b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x8108bb` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x8108bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8108bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8108bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8108bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x8108c3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x8108c7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000276, 4)` | Signed integer less-than (<) |
| 67 | `0x8108c7` | **CBRANCH** | `` | `(ram, 0x8108f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x8108c7` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x8108c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x8108c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x8108c9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x8108cd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 73 | `0x8108cd` | **CBRANCH** | `` | `(ram, 0x8108eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x8108cd` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x8108cf` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 76 | `0x8108cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x8108cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8108cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x8108d2` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x8108d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x8108d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x8108d5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x8108d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0x8108d8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 85 | `0x8108db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x8108de` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x8108de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 88 | `0x8108de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x8108e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 90 | `0x8108e5` | **CBRANCH** | `` | `(ram, 0x8108cf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 91 | `0x8108e5` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x8108eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x8108eb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x8108ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000286, 4)` | Signed integer less-than (<) |
| 95 | `0x8108ee` | **CBRANCH** | `` | `(ram, 0x8108c9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 96 | `0x8108ee` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x8108f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd4, 4)` | Integer inequality comparison (!=) |
| 98 | `0x8108f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x8108f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x8108f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x8108f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x8108f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x8108f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x8108f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x8108f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x8108f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x8108f4` | **CBRANCH** | `` | `(ram, 0x8108fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x8108f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffd8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x8108fa` | **CBRANCH** | `` | `(ram, 0x810923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x8108fa` | **COPY** | `(unique, 0x1000025a, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x810900` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| 112 | `0x810900` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x810900` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x810900` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x810900` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x810908` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 117 | `0x810908` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x810908` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x810908` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x810908` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x810908` | **COPY** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x810913` | **CALL** | `` | `(ram, 0x80c600, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 123 | `0x810913` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x810913` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x810913` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x810913` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x810919` | **CALL** | `` | `(ram, 0x802740, 8), (unique, 0x10000242, 4)` | Direct function call |
| 128 | `0x810919` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x810919` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x810919` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x810919` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x810921` | **BRANCH** | `` | `(ram, 0x810927, 1)` | Unconditional jump to target address |
| 133 | `0x810921` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x810927` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x810927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x810927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x810927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x810927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x810928` | **CALL** | `` | `(ram, 0x802a20, 8), (register, 0x1c, 4)` | Direct function call |
| 140 | `0x810928` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x810928` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x810928` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x810928` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x81092f` | **CALL** | `` | `(ram, 0x802af0, 8), (register, 0x18, 4), (register, 0x1c, 4)` | Direct function call |
| 145 | `0x81092f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x81092f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x81092f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x81092f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x810934` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x810938` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x81093d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x810942` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x81094b` | **CALL** | `` | `(ram, 0x8042c0, 8), (register, 0x18, 4), (const, 0x4, 4),...` | Direct function call |
| 154 | `0x81094b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x81094b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x81094b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x81094b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x810959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x81095b` | **CBRANCH** | `` | `(ram, 0x810966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x810961` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Integer addition |
| 161 | `0x810961` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x810961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x810964` | **BRANCH** | `` | `(ram, 0x810969, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x810966` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x14, 4), (const, 0x23, 4)` | Integer addition |
| 165 | `0x810966` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x810966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x810969` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 168 | `0x810969` | **MULTIEQUAL** | `(register, 0x1, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x81096b` | **CBRANCH** | `` | `(ram, 0x810978, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x810971` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9000, 4)` | Bitwise OR |
| | | | | | |
| 171 | `0x810978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x81098c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 173 | `0x81098c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x81098c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x81098c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x81098c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x810995` | **CALL** | `` | `(ram, 0x804290, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| 178 | `0x810995` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x810995` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x810995` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x810995` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x81099b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| 183 | `0x81099b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x81099b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x81099b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x81099b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x8109a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x8109ad` | **CBRANCH** | `` | `(ram, 0x8109b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x8109af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x8109af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x8109b2` | **BRANCH** | `` | `(ram, 0x8109b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x8109b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x8109b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x8109b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x8109bb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x8109be` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x8109c1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x8109c4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x8109cf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x8109d1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x8109d1` | **INT_2COMP** | `(unique, 0x1000018f, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 202 | `0x8109d4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 203 | `0x8109d6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x8109dd` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 205 | `0x8109e0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 206 | `0x8109e6` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 207 | `0x8109e9` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 208 | `0x8109e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x8109e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x8109ec` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000232, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x8109ec` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x8109ec` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x8109ec` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 214 | `0x8109ec` | **INT_RIGHT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000029e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x8109ec` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x8109ee` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 217 | `0x8109f4` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 218 | `0x8109f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 219 | `0x8109f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x8109f7` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 221 | `0x8109f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 222 | `0x8109f7` | **SUBPIECE** | `(unique, 0x10000197, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 223 | `0x8109f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x8109fa` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x18, 4)` | Direct function call |
| 225 | `0x8109fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x8109fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x8109fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x8109fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x810a00` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x1c, 4)` | Direct function call |
| 230 | `0x810a00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x810a00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x810a00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x810a00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x810a05` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x810a0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x810a10` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x810a10` | **COPY** | `(unique, 0x1000024e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x810a15` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x810a15` | **CBRANCH** | `` | `(ram, 0x810a17, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x810a15` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x810a15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x810a15` | **BRANCH** | `` | `(ram, 0x810a15, 1)` | Unconditional jump to target address |
| 243 | `0x810a15` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x810a15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x810a15` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x810a15` | **COPY** | `(unique, 0x10000252, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x810a17` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002aa, 4), (const, 0x2, 4)` | Integer addition |
| 248 | `0x810a17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4), (const, 0x0, 2)` | Store value to memory address |
| 249 | `0x810a17` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 250 | `0x810a17` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| 251 | `0x810a17` | **CAST** | `(unique, 0x100002b2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x810a19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 253 | `0x810a1d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x810a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x810a21` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x810a25` | **CBRANCH** | `` | `(ram, 0x810a37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x810a27` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x810a2a` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x810a2d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x810a31` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x810a35` | **BRANCH** | `` | `(ram, 0x810a48, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x810a37` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x810a3a` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x810a3e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x810a42` | **BRANCH** | `` | `(ram, 0x810a48, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x810a48` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x810a48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x810a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x810a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x810a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x810a4c` | **LOAD** | `(unique, 0x10000236, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 272 | `0x810a4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 273 | `0x810a4c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000236, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 274 | `0x810a4f` | **CBRANCH** | `` | `(ram, 0x810a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x810a51` | **LOAD** | `(unique, 0x1000023a, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 276 | `0x810a51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x810a51` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000023a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 278 | `0x810a55` | **CBRANCH** | `` | `(ram, 0x810a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x810a57` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x810a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 281 | `0x810a59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x810a59` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x810a59` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x810a59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x810a59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x810a59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x810a59` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x810a59` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000020b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x810a5d` | **LOAD** | `(unique, 0x1000023e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 290 | `0x810a5d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000023e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 291 | `0x810a5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x810a61` | **CBRANCH** | `` | `(ram, 0x810a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x810a63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 294 | `0x810a63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x810a65` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x810a66` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x810a66` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 298 | `0x810a66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x810a67` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 300 | `0x810a68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 301 | `0x810a68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x810a68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x810a68` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x810a68` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x810a6c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x810a6c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x810a6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x810a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x810a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x810a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x810a70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 312 | `0x810a70` | **CBRANCH** | `` | `(ram, 0x810a59, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x810a75` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 314 | `0x810a75` | **CBRANCH** | `` | `(ram, 0x810a44, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x810a77` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x810a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x810a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x810a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x810a7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| 320 | `0x810a7b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x810a7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x810a84` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 323 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x810a84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x810a8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x810a95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |