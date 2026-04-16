# P-code Listing: `FUN_007fed70`

> **Function:** `FUN_007fed70` | **Entry:** `0x7fed70` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fed79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7fed7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bf58, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 2 | `0x7fed7b` | **CBRANCH** | `` | `(ram, 0x7fed7f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7fed7d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0xc9bf58, 4)` | Store value to memory address |
| 4 | `0x7fed7d` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7fed7d` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7fed7d` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7fed7f` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7fed7f` | **MULTIEQUAL** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7fed7f` | **MULTIEQUAL** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7fed89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7fed8b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bf5c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 12 | `0x7fed8b` | **CBRANCH** | `` | `(ram, 0x7fed8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7fed8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9bf5c, 4)` | Store value to memory address |
| 14 | `0x7fed8d` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fed8d` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fed8d` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7fed8f` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fed8f` | **MULTIEQUAL** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7fed8f` | **MULTIEQUAL** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7fed93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x7fed93` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(stack, 0xc, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x7fed95` | **CBRANCH** | `` | `(ram, 0x7fedcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7fed97` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x1, 1)` | Signed integer less-than (<) |
| 24 | `0x7fed97` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x7fed97` | **INT_RIGHT** | `(unique, 0x10000046, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x7fed99` | **CBRANCH** | `` | `(ram, 0x7fedcb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7fed9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x7fed9b` | **INT_AND** | `(unique, 0x1000001e, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x7feda2` | **CBRANCH** | `` | `(ram, 0x7fee07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7feda4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7feda6` | **COPY** | `(register, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7feda9` | **INT_NOTEQUAL** | `(unique, 0x1000003d, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7fedab` | **CBRANCH** | `` | `(ram, 0x7fedb2, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7fedab` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7fedab` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7fedad` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000003e, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 37 | `0x7fedae` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 38 | `0x7fedb7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x1000003e, 1), (const, 0x1f, 1)` | Bitwise AND |
| 39 | `0x7fedb7` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 40 | `0x7fedb9` | **COPY** | `(register, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7fedbc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 42 | `0x7fedbc` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fedbc` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fedbc` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x7fedbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x7fedc0` | **INT_NOTEQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7fedc2` | **CBRANCH** | `` | `(ram, 0x7fedfe, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7fedc2` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7fedc2` | **MULTIEQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7fedc4` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000044, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 51 | `0x7fedc5` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 52 | `0x7fedd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7fedd0` | **INT_AND** | `(unique, 0x10000010, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x7fedd2` | **CBRANCH** | `` | `(ram, 0x7fee07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7fedd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7fedd4` | **INT_AND** | `(unique, 0x10000014, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x7fedd7` | **CBRANCH** | `` | `(ram, 0x7fee07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7fedd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7feddb` | **COPY** | `(register, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7fedde` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7fede0` | **CBRANCH** | `` | `(ram, 0x7fede7, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7fede0` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7fede0` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7fede2` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 65 | `0x7fede3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000002c, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 66 | `0x7fedec` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x10000031, 1), (const, 0x1f, 1)` | Bitwise AND |
| 67 | `0x7fedec` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 68 | `0x7fedee` | **COPY** | `(register, 0x4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7fedf1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x7fedf1` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fedf1` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7fedf1` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7fedf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x7fedf5` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x7fedf7` | **CBRANCH** | `` | `(ram, 0x7fedfe, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7fedf7` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7fedf7` | **MULTIEQUAL** | `(unique, 0x10000037, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x7fedf9` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000037, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 79 | `0x7fedfa` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 80 | `0x7fedfe` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000037, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fedfe` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7fedfe` | **MULTIEQUAL** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fedfe` | **MULTIEQUAL** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7fee03` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 85 | `0x7fee03` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 86 | `0x7fee05` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 87 | `0x7fee05` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7fee05` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7fee05` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7fee07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x7fee07` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7fee07` | **MULTIEQUAL** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7fee07` | **MULTIEQUAL** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7fee07` | **INT_AND** | `(unique, 0x10000026, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x7fee0e` | **CBRANCH** | `` | `(ram, 0x7fee1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7fee10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7fee12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x7fee16` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 99 | `0x7fee16` | **CBRANCH** | `` | `(ram, 0x7fee1c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7fee18` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 101 | `0x7fee18` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7fee18` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7fee18` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x7fee1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x7fee1b` | **COPY** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fee1b` | **COPY** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fee1b` | **COPY** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7fee1c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x7fee1c` | **INDIRECT** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7fee1c` | **INDIRECT** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7fee1c` | **INDIRECT** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x7fee1e` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4), (ram, 0xc9bf3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7fee1e` | **MULTIEQUAL** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4), (ram, 0xc9bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7fee1e` | **MULTIEQUAL** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4), (ram, 0xc9bf5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7fee1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x7fee1f` | **COPY** | `(ram, 0xc9bf3c, 4)` | `(ram, 0xc9bf3c, 4)` | Direct copy/assignment of a value |
| 117 | `0x7fee1f` | **COPY** | `(ram, 0xc9bf58, 4)` | `(ram, 0xc9bf58, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fee1f` | **COPY** | `(ram, 0xc9bf5c, 4)` | `(ram, 0xc9bf5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |