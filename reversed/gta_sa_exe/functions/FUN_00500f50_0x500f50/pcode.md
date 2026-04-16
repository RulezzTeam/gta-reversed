# P-code Listing: `FUN_00500f50`

> **Function:** `FUN_00500f50` | **Entry:** `0x500f50` | **Total ops:** 327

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
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500f57` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x500f57` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x500f57` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x500f57` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x500f57` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x500f57` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x500f5f` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 7 | `0x500f5f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x500f5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 9 | `0x500f5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x500f69` | **CBRANCH** | `` | `(ram, 0x500f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x500f6d` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 12 | `0x500f6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x500f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x500f75` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 15 | `0x500f75` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x500f75` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x500f75` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x500f75` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x500f75` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x500f7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x500f81` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 22 | `0x500f81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 23 | `0x500f81` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x500f81` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x500f81` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x500f81` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x500f81` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x500f81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x500f88` | **CBRANCH** | `` | `(ram, 0x501260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x500f8e` | **MULTIEQUAL** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (ram, 0x8cbfac, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x500f8e` | **MULTIEQUAL** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (ram, 0x8cbfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x500f8e` | **MULTIEQUAL** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (ram, 0x8cbfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x500f8e` | **MULTIEQUAL** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (ram, 0xb6ba90, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x500f8e` | **MULTIEQUAL** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (ram, 0xb6ba94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x500f90` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 36 | `0x500f90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x500f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x500f99` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 39 | `0x500f99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x500f99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x500fa7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 42 | `0x500fa7` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x500fa7` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x500fa7` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x500fa7` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x500fa7` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x500fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x500fae` | **CBRANCH** | `` | `(ram, 0x501009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x500fb0` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 50 | `0x500fb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x500fb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x500fb7` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 53 | `0x500fbb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x500fbe` | **CBRANCH** | `` | `(ram, 0x500fe3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x500fc4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 56 | `0x500fc4` | **CBRANCH** | `` | `(ram, 0x500fe3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x500fc6` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x500fc9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x500fc9` | **PTRSUB** | `(unique, 0x1000026a, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x500fc9` | **INT_MULT** | `(unique, 0x1000026e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x500fc9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x500fd1` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 63 | `0x500fd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x500fd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 65 | `0x500fd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x500fdd` | **CBRANCH** | `` | `(ram, 0x501260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x500fe5` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 68 | `0x500fe5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x500fe5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x500fed` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 71 | `0x500fed` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x500fed` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x500fed` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x500fed` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x500fed` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x500ff5` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 77 | `0x500ff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 78 | `0x500ff5` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x500ff5` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x500ff5` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x500ff5` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x500ff5` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x500ff5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x500ffc` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 85 | `0x500ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x500ffc` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x500ffc` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x500ffc` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x500ffc` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x500ffc` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x500ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x501006` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x501006` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 94 | `0x501006` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 95 | `0x501006` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 96 | `0x501006` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 97 | `0x501006` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x50100d` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 99 | `0x50100d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x50100d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x501010` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 102 | `0x501010` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x501010` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 104 | `0x501010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x501010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x50101c` | **CBRANCH** | `` | `(ram, 0x50124d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x501022` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 108 | `0x501022` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x501022` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x501028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x50102a` | **CBRANCH** | `` | `(ram, 0x50124d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x501030` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (const, 0x988, 4)` | Integer addition |
| 113 | `0x501030` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x501030` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x501036` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x50103c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x501049` | **CBRANCH** | `` | `(ram, 0x50104d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x501049` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x50104b` | **FLOAT_NEG** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000074, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 120 | `0x50104d` | **MULTIEQUAL** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000282, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x501053` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x50105c` | **CBRANCH** | `` | `(ram, 0x50108c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x50105e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x50106b` | **CBRANCH** | `` | `(ram, 0x50106f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x50106b` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x50106d` | **FLOAT_NEG** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000074, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 127 | `0x50106f` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x1000027a, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x50107b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 129 | `0x50107e` | **CBRANCH** | `` | `(ram, 0x50108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x501082` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x50108a` | **BRANCH** | `` | `(ram, 0x5010cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x50108c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x501099` | **CBRANCH** | `` | `(ram, 0x50109d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x501099` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x50109b` | **FLOAT_NEG** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000074, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 136 | `0x50109d` | **MULTIEQUAL** | `(unique, 0x100000e0, 4)` | `(unique, 0x1000027e, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5010a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 138 | `0x5010ac` | **CBRANCH** | `` | `(ram, 0x5010ba, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x5010b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5010b8` | **BRANCH** | `` | `(ram, 0x5010cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x5010ba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x5010c5` | **CBRANCH** | `` | `(ram, 0x5010c9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5010c7` | **FLOAT_NEG** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000074, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 144 | `0x5010cd` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 145 | `0x5010cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5010cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 147 | `0x5010cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 148 | `0x5010cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5010cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5010d2` | **CBRANCH** | `` | `(ram, 0x501115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5010d4` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 152 | `0x5010d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x5010d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5010d9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 155 | `0x5010e4` | **CBRANCH** | `` | `(ram, 0x5010ff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5010e6` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5010e8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 158 | `0x5010e8` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5010e8` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5010e8` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5010e8` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5010e8` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x5010f2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 164 | `0x5010f2` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5010f2` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5010f2` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5010f2` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5010f2` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x5010fb` | **INT_SUB** | `(register, 0x1c, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 170 | `0x5010fd` | **BRANCH** | `` | `(ram, 0x50111d, 1)` | Unconditional jump to target address |
| 171 | `0x5010fd` | **COPY** | `(unique, 0x10000286, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5010ff` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 173 | `0x5010ff` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5010ff` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5010ff` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5010ff` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5010ff` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x501108` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 179 | `0x501108` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x501108` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x501108` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x501108` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x501108` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x501113` | **BRANCH** | `` | `(ram, 0x50111d, 1)` | Unconditional jump to target address |
| 185 | `0x501113` | **COPY** | `(unique, 0x10000288, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x501115` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 187 | `0x501119` | **COPY** | `(unique, 0x1000028a, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x50111d` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x0, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x50111d` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x10000286, 2), (unique, 0x10000288, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x50111d` | **MULTIEQUAL** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (ram, 0x8cbfac, 4), (ram, 0x8cbfac, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x50111d` | **MULTIEQUAL** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (ram, 0x8cbfb4, 4), (ram, 0x8cbfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x50111d` | **MULTIEQUAL** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (ram, 0x8cbfbc, 4), (ram, 0x8cbfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x50111d` | **MULTIEQUAL** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (ram, 0xb6ba90, 4), (ram, 0xb6ba90, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x50111d` | **MULTIEQUAL** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (ram, 0xb6ba94, 4), (ram, 0xb6ba94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x501120` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 196 | `0x501120` | **CBRANCH** | `` | `(ram, 0x50112a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x501120` | **COPY** | `(unique, 0x10000294, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x501122` | **COPY** | `(unique, 0x100001fe, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x501128` | **BRANCH** | `` | `(ram, 0x50112e, 1)` | Unconditional jump to target address |
| 200 | `0x501128` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x100001fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x50112e` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x501132` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 203 | `0x501132` | **CBRANCH** | `` | `(ram, 0x50113c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x501136` | **COPY** | `(unique, 0x1000025e, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x50113c` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 206 | `0x50113c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x50113c` | **MULTIEQUAL** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x50113c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x501142` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x50114e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000023a, 4)` | Floating-point less-than |
| | | | | | |
| 211 | `0x501155` | **CBRANCH** | `` | `(ram, 0x501170, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x501161` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000023a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 213 | `0x501164` | **CBRANCH** | `` | `(ram, 0x501178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x501168` | **COPY** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x50116e` | **BRANCH** | `` | `(ram, 0x501178, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x501172` | **COPY** | `(unique, 0x10000232, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x501178` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x10000236, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x50117e` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(ram, 0xb6ba90, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x501180` | **FLOAT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x10000222, 4), (ram, 0x8cbfac, 4)` | Floating-point addition |
| | | | | | |
| 220 | `0x501190` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(ram, 0xb6ba94, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x501198` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(ram, 0x8cbfbc, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x50119c` | **FLOAT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000021a, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x50119e` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000216, 4), (ram, 0x8cbfb4, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x5011a4` | **FLOAT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000206, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x5011ae` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 226 | `0x5011ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x5011ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5011b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x5011bf` | **CBRANCH** | `` | `(ram, 0x5011cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x5011c5` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 231 | `0x5011c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 232 | `0x5011c5` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5011c5` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5011c5` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5011c5` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5011c5` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5011c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5011cb` | **MULTIEQUAL** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (ram, 0x8cbfac, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5011cb` | **MULTIEQUAL** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (ram, 0x8cbfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5011cb` | **MULTIEQUAL** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (ram, 0x8cbfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5011cb` | **MULTIEQUAL** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (ram, 0xb6ba90, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5011cb` | **MULTIEQUAL** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (ram, 0xb6ba94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x5011cf` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 244 | `0x5011cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x5011cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 246 | `0x5011cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x5011d5` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 248 | `0x5011d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x5011d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x5011e0` | **CBRANCH** | `` | `(ram, 0x5011fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x5011e2` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 252 | `0x5011ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020a, 4), (unique, 0x10000150, 4)` | Floating-point less-than |
| | | | | | |
| 253 | `0x5011f3` | **CBRANCH** | `` | `(ram, 0x50120e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x5011f5` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000150, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x5011f9` | **BRANCH** | `` | `(ram, 0x501210, 1)` | Unconditional jump to target address |
| 256 | `0x5011f9` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5011fb` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x501209` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (unique, 0x1000020a, 4)` | Floating-point less-than |
| | | | | | |
| 259 | `0x50120c` | **CBRANCH** | `` | `(ram, 0x5011f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x501210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000028c, 4), (unique, 0x1000020a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x501220` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 262 | `0x501220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 263 | `0x501220` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x501220` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x501220` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x501220` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x501220` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x501220` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x501228` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 270 | `0x501228` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x501228` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x501231` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 273 | `0x501231` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x501231` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x501241` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 276 | `0x501241` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x501241` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x501241` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x501241` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x501241` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x50124a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x50124a` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 283 | `0x50124a` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 284 | `0x50124a` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 285 | `0x50124a` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 286 | `0x50124a` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x50124d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x501250` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x501250` | **MULTIEQUAL** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (ram, 0x8cbfac, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x501250` | **MULTIEQUAL** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (ram, 0x8cbfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x501250` | **MULTIEQUAL** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (ram, 0x8cbfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x501250` | **MULTIEQUAL** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (ram, 0xb6ba90, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x501250` | **MULTIEQUAL** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (ram, 0xb6ba94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x501253` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 295 | `0x501253` | **INDIRECT** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x501253` | **INDIRECT** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x501253` | **INDIRECT** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x501253` | **INDIRECT** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x501253` | **INDIRECT** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x501258` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 301 | `0x501259` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 302 | `0x50125d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 303 | `0x50125d` | **CBRANCH** | `` | `(ram, 0x501250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x501260` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 305 | `0x501260` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 306 | `0x501260` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 307 | `0x501260` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 308 | `0x501260` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x501263` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 310 | `0x501263` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 311 | `0x501263` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 312 | `0x501263` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 313 | `0x501263` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 314 | `0x501263` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| 315 | `0x501263` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 316 | `0x501263` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 317 | `0x501263` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 318 | `0x501263` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 319 | `0x501263` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| 320 | `0x501263` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 321 | `0x501263` | **COPY** | `(ram, 0x8cbfac, 4)` | `(ram, 0x8cbfac, 4)` | Direct copy/assignment of a value |
| 322 | `0x501263` | **COPY** | `(ram, 0x8cbfb4, 4)` | `(ram, 0x8cbfb4, 4)` | Direct copy/assignment of a value |
| 323 | `0x501263` | **COPY** | `(ram, 0x8cbfbc, 4)` | `(ram, 0x8cbfbc, 4)` | Direct copy/assignment of a value |
| 324 | `0x501263` | **COPY** | `(ram, 0xb6ba90, 4)` | `(ram, 0xb6ba90, 4)` | Direct copy/assignment of a value |
| 325 | `0x501263` | **COPY** | `(ram, 0xb6ba94, 4)` | `(ram, 0xb6ba94, 4)` | Direct copy/assignment of a value |
| 326 | `0x501263` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |