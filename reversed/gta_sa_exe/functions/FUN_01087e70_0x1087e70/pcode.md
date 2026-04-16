# P-code Listing: `FUN_01087e70`

> **Function:** `FUN_01087e70` | **Entry:** `0x1087e70` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc32c8` | `0xcc32c8` | — | [method.md](../FUN_00cc32c8_0xcc32c8/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined * | undefined | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short * | short | — |
| uint | uint | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1087e70` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1087e7e` | **COPY** | `(ram, 0x1480920, 4)` | `(const, 0x1087ee5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1087e84` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x1087f0b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1087e89` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x1087e89` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1087e97` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1087e99` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xcc32c8, 8)` | Direct function call |
| 7 | `0x1087e99` | **INDIRECT** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1087e99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e3, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1087e99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1087e99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1087e99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1087e99` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1087ea0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x1087ea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| 15 | `0x1087ea0` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x1087ea0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x10, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1087ea0` | **SUBPIECE** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x1087ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1087ea0` | **MULTIEQUAL** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (ram, 0x1480920, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1087ea0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1087ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1087ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1087ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1087ea0` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x10000083, 8)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1087ea0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x1087ea0` | **INT_RIGHT** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x1087ea0` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1087ea5` | **CBRANCH** | `` | `(ram, 0x1087ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1087ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4)` | Load value from memory address |
| 30 | `0x1087ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1087ea7` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1087eaa` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f3, 4)` | Integer addition |
| 33 | `0x1087eaa` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 34 | `0x1087eaa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1087eac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x1087eac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x1087eb2` | **CBRANCH** | `` | `(ram, 0x1087ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1087eb4` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (const, 0x16, 4)` | Integer addition |
| 39 | `0x1087eb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x1087eb4` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x1087eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1087eba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 43 | `0x1087eba` | **INT_AND** | `(unique, 0x10000040, 2)` | `(unique, 0x17100, 2), (const, 0x2000, 2)` | Bitwise AND |
| | | | | | |
| 44 | `0x1087ec0` | **CBRANCH** | `` | `(ram, 0x1087ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1087ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x1087ec2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x1087ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x1087ec6` | **CBRANCH** | `` | `(ram, 0x1087ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1087ec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x1087ec8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x1087ecb` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000103, 4)` | Integer addition |
| 52 | `0x1087ecb` | **CAST** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1087ecd` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x1087ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x1087ecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1087ed0` | **INT_NOTEQUAL** | `(unique, 0x7dd00, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x1087ed0` | **CBRANCH** | `` | `(ram, 0x1087ed5, 1), (unique, 0x7dd00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x1087ed0` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x1087ed3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000010b, 4)` | Integer addition |
| 60 | `0x1087ed3` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1087ed5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1087ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x1087ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x1087edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x1087edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4)` | Load value from memory address |
| 66 | `0x1087edb` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x4, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 67 | `0x1087edb` | **INDIRECT** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1087edb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1087edb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x1c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1087edb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x14, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1087edb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1087edb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1087edb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1087edb` | **INDIRECT** | `(VARIABLE, 0x10, 8)` | `(unique, 0x1000007b, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1087edb` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1087ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x1087ee2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 78 | `0x1087ee2` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x1087ee2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1087ee2` | **SUBPIECE** | `(register, 0x18, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x1087ee2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1087ee2` | **MULTIEQUAL** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (ram, 0x1480920, 4), (ram, 0x1480920...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1087ee2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1087ee2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1087ee2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1087ee2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1087ee2` | **PIECE** | `(unique, 0x10000093, 8)` | `(register, 0x8, 4), (register, 0x18, 4)` | Concatenate two values into a larger one |
| 88 | `0x1087ee2` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000007b, 8), (unique, 0x1000007b, 8), (VARIAB...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1087ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x1087ee2` | **INT_RIGHT** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000113, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x1087ee2` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1087ee5` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 93 | `0x1087ee5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x1087ee5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1087ee5` | **SUBPIECE** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x1087ee5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1087ee5` | **MULTIEQUAL** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4), (ram, 0x1480920, 4), (ram, 0x1480920...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1087ee5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1087ee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1087ee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1087ee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1087ee5` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000007b, 8), (unique, 0x1000007b, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1087ee5` | **INT_RIGHT** | `(unique, 0x100000db, 8)` | `(unique, 0x1000011b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x1087ee5` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1087eeb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000, 4)` | Integer addition |
| 106 | `0x1087eeb` | **PIECE** | `(unique, 0x10000083, 8)` | `(register, 0x8, 4), (register, 0x18, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 107 | `0x1087ef1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0xc0000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 108 | `0x1087ef7` | **CBRANCH** | `` | `(ram, 0x1087ea0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x1087ef9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x1087f08` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 111 | `0x1087f08` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x18, 4), (register, 0xc, 4)` | Concatenate two values into a larger one |
| 112 | `0x1087f08` | **COPY** | `(ram, 0x1480920, 4)` | `(ram, 0x1480920, 4)` | Direct copy/assignment of a value |
| 113 | `0x1087f08` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |