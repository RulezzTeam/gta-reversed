_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00711760`

> **Function:** `FUN_00711760` | **Entry:** `0x711760` | **Total ops:** 816

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00711310` | `0x711310` | — | [method.md](../FUN_00711310_0x711310/method.md) | No |
| `FUN_007111f0` | `0x7111f0` | — | [method.md](../FUN_007111f0_0x7111f0/method.md) | No |
| `FUN_00711160` | `0x711160` | — | [method.md](../FUN_00711160_0x711160/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00710ba0` | `0x710ba0` | — | [method.md](../FUN_00710ba0_0x710ba0/method.md) | No |
| `FUN_00711280` | `0x711280` | — | [method.md](../FUN_00711280_0x711280/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float * | float | — |
| int * | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x71176d` | **CBRANCH** | `` | `(ram, 0x7117cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71176d` | **COPY** | `(unique, 0x1000041c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 3 | `0x71176d` | **COPY** | `(unique, 0x10000434, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 4 | `0x71176d` | **COPY** | `(unique, 0x1000045c, 4)` | `(unique, 0x1000041c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x711775` | **INT_NOTEQUAL** | `(unique, 0x100003d1, 1)` | `(unique, 0x100003d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x711777` | **CBRANCH** | `` | `(ram, 0x7117c3, 1), (unique, 0x100003d1, 1)` | Conditional branch based on boolean condition |
| 7 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003d6, 4)` | `(unique, 0x1000045c, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003da, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x100003da, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(ram, 0xc6a168, 4), (unique, 0x100003de, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003e2, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003e2, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(ram, 0xb74494, 4), (unique, 0x100003e4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x711777` | **MULTIEQUAL** | `(unique, 0x100003e8, 4)` | `(ram, 0xb72914, 4), (unique, 0x100003e8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x711777` | **COPY** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x711780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x711782` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x711784` | **LOAD** | `(unique, 0x10000556, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x711784` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x711784` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x711787` | **CBRANCH** | `` | `(ram, 0x7117b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x711789` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 21 | `0x711789` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x711789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x71178c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x71178f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x711792` | **CBRANCH** | `` | `(ram, 0x7117bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x711794` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 27 | `0x711794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x711794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x711797` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x71179a` | **INT_NEGATE** | `(register, 0x8, 1)` | `(register, 0x8, 1)` | Bitwise NOT (one's complement) |
| 31 | `0x71179a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x71179c` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x71179c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x71179f` | **CBRANCH** | `` | `(ram, 0x7117b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7117a1` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 36 | `0x7117a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x7117a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7117a9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x7117ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7117ac` | **INT_AND** | `(unique, 0x100000ba, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x7117af` | **CBRANCH** | `` | `(ram, 0x7117b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7117b1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x7117b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x7117b4` | **INT_AND** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x7117b6` | **CBRANCH** | `` | `(ram, 0x7117bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7117b8` | **CALL** | `` | `(ram, 0x711310, 8)` | Direct function call |
| 47 | `0x7117b8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100003e8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7117b8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100003e4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7117b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e2, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7117b8` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x100003de, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7117b8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100003da, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7117c3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x100003e8, 4), (unique, 0x1000033d, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7117c3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000460, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7117c3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003e2, 2), (unique, 0x10000337, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7117c3` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(unique, 0x100003de, 4), (unique, 0x10000333, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7117c3` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100003da, 4), (unique, 0x10000327, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7117c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7117cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x7117cc` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 60 | `0x7117cc` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 61 | `0x7117cc` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 62 | `0x7117cc` | **COPY** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4)` | Direct copy/assignment of a value |
| 63 | `0x7117cc` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7117d3` | **INT_NOTEQUAL** | `(unique, 0x10000322, 1)` | `(unique, 0x10000323, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7117d9` | **CBRANCH** | `` | `(ram, 0x71186c, 1), (unique, 0x10000322, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x10000327, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x10000333, 4)` | `(ram, 0xc6a168, 4), (unique, 0x10000333, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x10000337, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000337, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x10000339, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7117d9` | **MULTIEQUAL** | `(unique, 0x1000033d, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000033d, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7117d9` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x10000339, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7117e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000323, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x7117e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7117e4` | **LOAD** | `(unique, 0x10000468, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7117e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7117e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7117e7` | **CBRANCH** | `` | `(ram, 0x71185b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7117e9` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 80 | `0x7117e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7117e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7117ec` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 83 | `0x7117ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7117f0` | **CBRANCH** | `` | `(ram, 0x711816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7117f2` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 86 | `0x7117f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7117f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7117f5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x7117f8` | **INT_NEGATE** | `(register, 0x4, 1)` | `(register, 0x4, 1)` | Bitwise NOT (one's complement) |
| 90 | `0x7117f8` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x7117fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x7117fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x7117fd` | **CBRANCH** | `` | `(ram, 0x71185b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7117ff` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 95 | `0x7117ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7117ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x711807` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x71180a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x71180a` | **INT_AND** | `(unique, 0x100000c7, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x71180d` | **CBRANCH** | `` | `(ram, 0x71185b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x71180f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 102 | `0x711812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x711812` | **INT_AND** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x711814` | **CBRANCH** | `` | `(ram, 0x71185b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x711816` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000478, 4), (const, 0x6, 4)` | Integer addition |
| 106 | `0x711816` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x711816` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| 108 | `0x711816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x71181a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x71181b` | **CBRANCH** | `` | `(ram, 0x711834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x71181d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x71181e` | **CBRANCH** | `` | `(ram, 0x711862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x71181e` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 114 | `0x71181e` | **COPY** | `(unique, 0x10000438, 4)` | `(unique, 0x10000339, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x711820` | **CALL** | `(unique, 0x1000048e, 10)` | `(ram, 0x7111f0, 8)` | Direct function call |
| 116 | `0x711820` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000033d, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x711820` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000460, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x711820` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000337, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x711820` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000333, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x711820` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000327, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x711820` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000048e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x711825` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| | | | | | |
| 123 | `0x71182d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 124 | `0x711830` | **CBRANCH** | `` | `(ram, 0x711862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x711830` | **COPY** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 126 | `0x711830` | **COPY** | `(unique, 0x1000043c, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x711834` | **CALL** | `(unique, 0x10000480, 10)` | `(ram, 0x711160, 8)` | Direct function call |
| 128 | `0x711834` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000033d, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x711834` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000460, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x711834` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000337, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x711834` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000333, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x711834` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000327, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x711834` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000480, 10)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x711839` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| | | | | | |
| 135 | `0x711841` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 136 | `0x711844` | **CBRANCH** | `` | `(ram, 0x71185b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x711846` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 138 | `0x711846` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x711846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x71184f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 141 | `0x711852` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb72914, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x711854` | **CBRANCH** | `` | `(ram, 0x711862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x711854` | **COPY** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 144 | `0x711854` | **COPY** | `(unique, 0x10000444, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x711856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x711859` | **CBRANCH** | `` | `(ram, 0x711862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x711859` | **COPY** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x71185b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000033d, 4), (unique, 0x1000033d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x71185b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000460, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x71185b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000337, 2), (unique, 0x10000337, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x71185b` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000333, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x71185b` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000327, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x71185d` | **CALL** | `` | `(ram, 0x711310, 8)` | Direct function call |
| 154 | `0x71185d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71185d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71185d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71185d` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71185d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71185d` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 160 | `0x71185d` | **COPY** | `(unique, 0x10000440, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x711871` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000333, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x711873` | **CBRANCH** | `` | `(ram, 0x7117c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x71187f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x71187f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x711882` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x71188a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 167 | `0x71188a` | **CBRANCH** | `` | `(ram, 0x711925, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x711890` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x711894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x711894` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x711894` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000033d, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x711894` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x10000460, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x711894` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000337, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x711894` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000333, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x711894` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000327, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x711894` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x711894` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x711897` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 179 | `0x711897` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 180 | `0x711897` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 181 | `0x711897` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x71189b` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x71189d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000339, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x7118a0` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 185 | `0x7118a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x7118a4` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7118a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 188 | `0x7118a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7118a8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7118a8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7118a8` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7118a8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7118ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x7118af` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7118b1` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 196 | `0x7118b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7118b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7118b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x7118b6` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7118b8` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 201 | `0x7118b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7118b8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 203 | `0x7118b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 204 | `0x7118b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x7118bc` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7118be` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0xc, 4), (const, 0xb0, 4)` | Integer addition |
| 207 | `0x7118be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x7118be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7118c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x7118c6` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7118c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x710ba0, 8)` | Direct function call |
| 212 | `0x7118c9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7118c9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7118c9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7118c9` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7118c9` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x7118d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x7118d3` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7118d5` | **CALL** | `(unique, 0x100004a8, 10)` | `(ram, 0x7111f0, 8)` | Direct function call |
| 220 | `0x7118d5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7118d5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7118d5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7118d5` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7118d5` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7118d5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7118da` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| 227 | `0x7118da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 228 | `0x7118da` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 229 | `0x7118e2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x7118e5` | **CBRANCH** | `` | `(ram, 0x71190a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7118ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x7118ef` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7118f8` | **CALL** | `` | `(ram, 0x711280, 8), (register, 0xc, 4), (const, 0x2, 4)` | Direct function call |
| 234 | `0x7118f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7118f8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7118f8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7118f8` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7118f8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x711902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x711904` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x71190a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x71190a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x71190a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x71190a` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4), (ram, 0xc6a168, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x71190a` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x711912` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 247 | `0x711913` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 248 | `0x71191f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 249 | `0x71191f` | **CBRANCH** | `` | `(ram, 0x711894, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x711925` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000033d, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x711925` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x10000460, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x711925` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000337, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x711925` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(unique, 0x10000333, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x711925` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000327, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x71192a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x71192c` | **CBRANCH** | `` | `(ram, 0x7117c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x711934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x711936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x711936` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x711941` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 261 | `0x711952` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x711967` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x711975` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x71197f` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000119, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x711985` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 266 | `0x71198f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 267 | `0x711992` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 268 | `0x711992` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x711992` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x711992` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x711992` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x711992` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x71199a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 274 | `0x71199a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x71199a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x71199a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x71199a` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71199a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x7119a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 280 | `0x7119a1` | **CBRANCH** | `` | `(ram, 0x7119c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7119aa` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 282 | `0x7119ad` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 283 | `0x7119ad` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7119ad` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7119ad` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7119ad` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7119ad` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x7119b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 289 | `0x7119b5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7119b5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7119b5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7119b5` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7119b5` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x7119c0` | **BRANCH** | `` | `(ram, 0x7119ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x7119c2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7119ce` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7119ce` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7119ce` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7119ce` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7119ce` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7119ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x7119d5` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x1000014d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x7119db` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x7119e5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000191, 4)` | P-code operation |
| | | | | | |
| 305 | `0x7119e8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 306 | `0x7119e8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7119e8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7119e8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7119e8` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7119e8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x7119f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 312 | `0x7119f0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7119f0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7119f0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7119f0` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7119f0` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x7119f7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 318 | `0x7119f7` | **CBRANCH** | `` | `(ram, 0x711a14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x711a00` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000191, 4)` | P-code operation |
| | | | | | |
| 320 | `0x711a03` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 321 | `0x711a03` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x711a03` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x711a03` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x711a03` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x711a03` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x711a0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 327 | `0x711a0b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x711a0b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x711a0b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x711a0b` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x711a0b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x711a12` | **BRANCH** | `` | `(ram, 0x711a16, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x711a14` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x711a16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x711a16` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x711a16` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x711a16` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x711a16` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x711a16` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x711a1d` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x1000015d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x711a23` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x711a2d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c1, 4)` | P-code operation |
| | | | | | |
| 343 | `0x711a30` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 344 | `0x711a30` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x711a30` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x711a30` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x711a30` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x711a30` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x711a38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 350 | `0x711a38` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x711a38` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x711a38` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x711a38` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x711a38` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x711a40` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 356 | `0x711a40` | **CBRANCH** | `` | `(ram, 0x711a5f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x711a49` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c1, 4)` | P-code operation |
| | | | | | |
| 358 | `0x711a4c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 359 | `0x711a4c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x711a4c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x711a4c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x711a4c` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x711a4c` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x711a54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 365 | `0x711a54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x711a54` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x711a54` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x711a54` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x711a54` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x711a5d` | **BRANCH** | `` | `(ram, 0x711a67, 1)` | Unconditional jump to target address |
| | | | | | |
| 371 | `0x711a5f` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x711a67` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x711a67` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x711a67` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x711a67` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x711a67` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x711a67` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x711a6e` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000169, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x711a74` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x711a7e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001f5, 4)` | P-code operation |
| | | | | | |
| 381 | `0x711a81` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 382 | `0x711a81` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x711a81` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x711a81` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x711a81` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x711a81` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x711a89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 388 | `0x711a89` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x711a89` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x711a89` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x711a89` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x711a89` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x711a91` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 394 | `0x711a91` | **CBRANCH** | `` | `(ram, 0x711aae, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x711a9a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001f5, 4)` | P-code operation |
| | | | | | |
| 396 | `0x711a9d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 397 | `0x711a9d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x711a9d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x711a9d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x711a9d` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x711a9d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x711aa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 403 | `0x711aa5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x711aa5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x711aa5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x711aa5` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x711aa5` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x711aac` | **BRANCH** | `` | `(ram, 0x711ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x711aae` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x711ab3` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 411 | `0x711ab3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x711ab3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x711ab3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x711ab3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x711ab3` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x711ab3` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x711ac0` | **CBRANCH** | `` | `(ram, 0x711acb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x711ac2` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 419 | `0x711ac9` | **BRANCH** | `` | `(ram, 0x711ad9, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x711acb` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 421 | `0x711acb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x711acb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x711acb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x711acb` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x711acb` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x711ad0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x711ad9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x711ad9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x711ad9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x711ad9` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x711ad9` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x711ae1` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100004b2, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 433 | `0x711ae1` | **CBRANCH** | `` | `(ram, 0x7117c3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 434 | `0x711ae1` | **CAST** | `(unique, 0x100004b2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x711af0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x711af0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x711af0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x711af0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x711af0` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (ram, 0xc6a168, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x711af0` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x711af4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100004b6, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 442 | `0x711af4` | **CBRANCH** | `` | `(ram, 0x711d69, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 443 | `0x711af4` | **CAST** | `(unique, 0x100004b6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x711afe` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100004ba, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 445 | `0x711afe` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 446 | `0x711afe` | **CAST** | `(unique, 0x100004ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x711b01` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 448 | `0x711b02` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 449 | `0x711b04` | **COPY** | `(unique, 0x100003f0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x711b08` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100003f0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x711b08` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x711b08` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (unique, 0x100003c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x711b08` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003c7, 2)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x711b08` | **MULTIEQUAL** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x711b08` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x711b0c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100004be, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 457 | `0x711b0c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x711b0c` | **CAST** | `(unique, 0x100004be, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x711b0f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 460 | `0x711b10` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 461 | `0x711b15` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100004c2, 4)` | Signed integer less-than (<) |
| 462 | `0x711b15` | **CBRANCH** | `` | `(ram, 0x711b1c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 463 | `0x711b15` | **CAST** | `(unique, 0x100004c2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x711b17` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x711b1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x711b23` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100004c6, 4)` | Signed integer less-than (<) |
| 467 | `0x711b23` | **CBRANCH** | `` | `(ram, 0x711b2a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 468 | `0x711b23` | **COPY** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 469 | `0x711b23` | **CAST** | `(unique, 0x100004c6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x711b25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x711b2a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 472 | `0x711b2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x711b2d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 474 | `0x711b2f` | **LOAD** | `(unique, 0x100004ca, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 475 | `0x711b2f` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x711b2f` | **INT_MULT** | `(unique, 0x1000037b, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 477 | `0x711b2f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000037b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 478 | `0x711b2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x711b36` | **INT_NOTEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x711b38` | **CBRANCH** | `` | `(ram, 0x711c3b, 1), (unique, 0x100003a7, 1)` | Conditional branch based on boolean condition |
| 481 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003a8, 4)` | `(ram, 0xb72914, 4), (unique, 0x100003a8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003ac, 4)` | `(ram, 0xb74494, 4), (unique, 0x100003ac, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003b0, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003b0, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003b2, 4)` | `(ram, 0xc6a168, 4), (unique, 0x100003b2, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x711b38` | **MULTIEQUAL** | `(unique, 0x100003b6, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x100003b6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x711b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a3, 4)` | Load value from memory address |
| | | | | | |
| 488 | `0x711b42` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 489 | `0x711b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x711b42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x711b45` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 492 | `0x711b45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 493 | `0x711b4a` | **LOAD** | `(unique, 0x100004d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x711b4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x711b4a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x711b4d` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x711b53` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 498 | `0x711b53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x711b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x711b56` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 501 | `0x711b59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x711b5c` | **CBRANCH** | `` | `(ram, 0x711b8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x711b5e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 504 | `0x711b61` | **INT_NEGATE** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Bitwise NOT (one's complement) |
| 505 | `0x711b61` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 506 | `0x711b63` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 507 | `0x711b63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x711b65` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x711b6b` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 510 | `0x711b6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 511 | `0x711b6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x711b73` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 513 | `0x711b76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000246, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 514 | `0x711b76` | **INT_AND** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 515 | `0x711b79` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x711b7f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 517 | `0x711b82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 518 | `0x711b82` | **INT_AND** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0x711b84` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x711b8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 521 | `0x711b8c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100003a8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x711b8c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100003ac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x711b8c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003b0, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x711b8c` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x100003b2, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x711b8c` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100003b6, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x711b91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 527 | `0x711b93` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x711b99` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 529 | `0x711b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x711b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x711b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 532 | `0x711b9e` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x711ba4` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 534 | `0x711ba4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x711ba4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 536 | `0x711ba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 537 | `0x711ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x711ba8` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x711bb4` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 540 | `0x711bb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x711bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb7cd78, 2)` | Integer inequality comparison (!=) |
| 542 | `0x711bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x711bb8` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x711bbe` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 545 | `0x711bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cd78, 2)` | Store value to memory address |
| 546 | `0x711bbe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x711bbe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x711bbe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x711bbe` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x711bbe` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x711bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x711bc2` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 553 | `0x711bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x711bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x711bcb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 556 | `0x711bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x711bd0` | **CBRANCH** | `` | `(ram, 0x711bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x711bd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x711bd4` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x711bd6` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 561 | `0x711bd6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x711bd6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 563 | `0x711bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x711bda` | **LOAD** | `(unique, 0x100004f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 565 | `0x711bda` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 566 | `0x711bda` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000357, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x711bda` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x711be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 569 | `0x711be3` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 570 | `0x711be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x711be3` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 572 | `0x711be3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x711be3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x711be3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x711be3` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x711be3` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x711be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x711be6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x711be8` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 580 | `0x711be8` | **COPY** | `(unique, 0x10000450, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x711bef` | **INT_NOTEQUAL** | `(unique, 0x10000341, 1)` | `(unique, 0x10000342, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x711bf1` | **CBRANCH** | `` | `(ram, 0x711bfe, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 583 | `0x711bf1` | **MULTIEQUAL** | `(unique, 0x10000342, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000450, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 584 | `0x711bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000342, 4)` | Load value from memory address |
| 585 | `0x711bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 586 | `0x711bf5` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x711bf7` | **LOAD** | `(unique, 0x100004fe, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x711bf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 589 | `0x711bf7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x711bfc` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x711bfe` | **CALL** | `(unique, 0x10000502, 10)` | `(ram, 0x711160, 8)` | Direct function call |
| 592 | `0x711bfe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x711bfe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x711bfe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x711bfe` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x711bfe` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x711bfe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000502, 10)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x711c03` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x451c4000, 4)` | P-code operation |
| 599 | `0x711c03` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 600 | `0x711c03` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 601 | `0x711c0b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x711c0e` | **CBRANCH** | `` | `(ram, 0x711c33, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x711c16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x711c18` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x711c21` | **CALL** | `` | `(ram, 0x711280, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 606 | `0x711c21` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x711c21` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x711c21` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x711c21` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(ram, 0xc6a168, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x711c21` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x711c2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a168, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x711c2d` | **CBRANCH** | `` | `(ram, 0x711d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x711c3f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 614 | `0x711c44` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 615 | `0x711c47` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 616 | `0x711c4a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 617 | `0x711c4f` | **LOAD** | `(unique, 0x1000050c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 618 | `0x711c4f` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x711c4f` | **INT_MULT** | `(unique, 0x1000038f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 620 | `0x711c4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000363, 4), (unique, 0x1000038f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 621 | `0x711c4f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x711c56` | **INT_NOTEQUAL** | `(unique, 0x100003be, 1)` | `(unique, 0x100003ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x711c58` | **CBRANCH** | `` | `(ram, 0x711d50, 1), (unique, 0x100003be, 1)` | Conditional branch based on boolean condition |
| 624 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003c7, 2)` | `(unique, 0x100003b0, 2), (unique, 0x100003c7, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x711c58` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003b6, 4), (unique, 0x100003cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 630 | `0x711c60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4)` | Load value from memory address |
| | | | | | |
| 631 | `0x711c62` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 632 | `0x711c62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x711c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x711c65` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 635 | `0x711c65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x711c6a` | **LOAD** | `(unique, 0x10000514, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x711c6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 638 | `0x711c6a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x711c6d` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x711c73` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 641 | `0x711c73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x711c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x711c76` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 644 | `0x711c79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x711c7c` | **CBRANCH** | `` | `(ram, 0x711caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x711c7e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 647 | `0x711c81` | **INT_NEGATE** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Bitwise NOT (one's complement) |
| 648 | `0x711c81` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 649 | `0x711c83` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 650 | `0x711c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 651 | `0x711c85` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x711c8b` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 653 | `0x711c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 654 | `0x711c8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x711c93` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 656 | `0x711c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 657 | `0x711c96` | **INT_AND** | `(unique, 0x1000027b, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 658 | `0x711c99` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x711c9f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 660 | `0x711ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 661 | `0x711ca2` | **INT_AND** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 662 | `0x711ca4` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x711cac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 664 | `0x711cac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100003bf, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x711cac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100003c3, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x711cac` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003c7, 2), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x711cac` | **INDIRECT** | `(ram, 0xc6a168, 4)` | `(unique, 0x100003c9, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x711cac` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100003cd, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x711cb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 670 | `0x711cb3` | **CBRANCH** | `` | `(ram, 0x711d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x711cb9` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 672 | `0x711cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x711cb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x711cbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_2.md)