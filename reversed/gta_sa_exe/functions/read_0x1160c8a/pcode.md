# P-code Listing: `__read`

> **Function:** `__read` | **Entry:** `0x1160c8a` | **Total ops:** 410

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557652, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1163b62` | — | [method.md](../dosmaperr_0x1163b62/method.md) | No |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| void * | void | — |
| ulong | ulong | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160c95` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000010f, 4), (ram, 0x1424548, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1160c95` | **CAST** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1160c9c` | **CBRANCH** | `` | `(ram, 0x1160e5f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1160ca4` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1160ca7` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1160ca7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1160cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1160cb0` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x1160cb3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x1160cb6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1160cb8` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x1160cb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1160cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1160cbb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x1160cbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1160cbe` | **CBRANCH** | `` | `(ram, 0x1160e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1160cc4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1160cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1160cd1` | **CBRANCH** | `` | `(ram, 0x1160d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1160cd3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 20 | `0x1160cd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1160cd6` | **CBRANCH** | `` | `(ram, 0x1160d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1160cd8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 23 | `0x1160cd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1160cdb` | **CBRANCH** | `` | `(ram, 0x1160cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x1160cdb` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1160cdd` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 27 | `0x1160cdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1160cdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 29 | `0x1160cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1160ce1` | **CBRANCH** | `` | `(ram, 0x1160cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1160ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x1160ce5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 33 | `0x1160ce5` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 34 | `0x1160ce5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x1160ce5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1160ce9` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x1160cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011f, 4), (unique, 0x17...` | Store value to memory address |
| 38 | `0x1160cec` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1160cec` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1160cec` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1160cec` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1160cec` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1160cec` | **CAST** | `(unique, 0x1000011f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1160cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x1160cf0` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x1160cf0` | **CAST** | `(unique, 0x10000123, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 47 | `0x1160cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1160cf3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1160cfa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 50 | `0x1160cfa` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 51 | `0x1160cfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 52 | `0x1160cfa` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1160cfa` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1160cfa` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1160cfa` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1160cfa` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1160cfa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1160cff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1160cff` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1160cff` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1160cff` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1160cff` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1160cff` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1160cff` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1160cff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x1160d01` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x1160d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x1160d0b` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 69 | `0x1160d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x1160d0b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1160d0e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557652, 4), (unique, 0x17200, 4), (register, 0x4...` | Indirect (virtual/computed) function call |
| 72 | `0x1160d0e` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1160d0e` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1160d0e` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1160d0e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1160d0e` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1160d0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1160d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1160d0e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x1160d14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x1160d16` | **CBRANCH** | `` | `(ram, 0x1160d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1160d18` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x1160d18` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1160d18` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1160d18` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1160d18` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1160d18` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1160d18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1160d21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x1160d23` | **CBRANCH** | `` | `(ram, 0x1160d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1160d30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x1160d33` | **CBRANCH** | `` | `(ram, 0x1160d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1160d3d` | **CALL** | `` | `(ram, 0x1163b62, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x1160d3d` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1160d3d` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1160d3d` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1160d3d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1160d3d` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1160d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x1160d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x1160d4d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000133, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 102 | `0x1160d4d` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1160d50` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x1160d50` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 105 | `0x1160d50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 106 | `0x1160d50` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 107 | `0x1160d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x1160d50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1160d55` | **CBRANCH** | `` | `(ram, 0x1160e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1160d5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x1160d5d` | **CBRANCH** | `` | `(ram, 0x1160d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1160d5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013b, 4)` | Load value from memory address |
| 113 | `0x1160d5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 114 | `0x1160d5f` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1160d62` | **CBRANCH** | `` | `(ram, 0x1160d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x1160d66` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x1160d66` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 118 | `0x1160d66` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1160d6a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 120 | `0x1160d6a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 121 | `0x1160d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 122 | `0x1160d6a` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1160d6a` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1160d6a` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1160d6a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1160d6a` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x1160d6d` | **BRANCH** | `` | `(ram, 0x1160d78, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x1160d6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x1160d71` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x1160d71` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 131 | `0x1160d71` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x1160d75` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 133 | `0x1160d75` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 134 | `0x1160d75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 135 | `0x1160d75` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1160d75` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1160d75` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1160d75` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1160d75` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x1160d78` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1160d78` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1160d78` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1160d78` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1160d78` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x1160d7e` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0xa300, 4), (unique, 0x10000147, 4)` | Integer addition |
| 146 | `0x1160d7e` | **CAST** | `(unique, 0x10000147, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 147 | `0x1160d7e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x1160d80` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 149 | `0x1160d82` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x1160d88` | **CBRANCH** | `` | `(ram, 0x1160e54, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x1160d88` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x1160d8e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1160d8e` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1160d8e` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1160d8e` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1160d8e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1160d8e` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1160d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1160d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1160d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1160d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1160d91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x1160d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x1160d95` | **CBRANCH** | `` | `(ram, 0x1160e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x1160d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x1160d9d` | **CBRANCH** | `` | `(ram, 0x1160daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1160d9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 168 | `0x1160d9f` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1160d9f` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1160d9f` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1160d9f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1160d9f` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x1160da1` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x1160da2` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x1160da5` | **BRANCH** | `` | `(ram, 0x1160e36, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x1160daa` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x1160dab` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 178 | `0x1160dae` | **CBRANCH** | `` | `(ram, 0x1160dc4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x1160db3` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x1160db4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x1160db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x1160db7` | **CBRANCH** | `` | `(ram, 0x1160dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x1160db7` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x1160db9` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x1160dbd` | **BRANCH** | `` | `(ram, 0x1160e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x1160dc4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x1160dc9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x1160dcf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x1160dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x1160dd5` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 191 | `0x1160dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 192 | `0x1160dd5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x1160dd8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557652, 4), (unique, 0x17200, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 194 | `0x1160dd8` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1160dd8` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1160dd8` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1160dd8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1160dd8` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1160dd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1160dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1160dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1160dd8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x1160dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x1160de0` | **CBRANCH** | `` | `(ram, 0x1160dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x1160de2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 206 | `0x1160de2` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1160de2` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1160de2` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1160de2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1160de2` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1160de2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1160de2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1160de2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1160de2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x1160de8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x1160dea` | **CBRANCH** | `` | `(ram, 0x1160e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 217 | `0x1160dea` | **COPY** | `(unique, 0x100000fb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x1160dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x1160dec` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1160dec` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1160dec` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1160dec` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1160dec` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1160dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1160dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1160dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1160dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x1160df0` | **CBRANCH** | `` | `(ram, 0x1160e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x1160df0` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1160df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x1160df4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 232 | `0x1160df4` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 233 | `0x1160df4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x1160df4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 235 | `0x1160df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 236 | `0x1160df4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x1160df9` | **CBRANCH** | `` | `(ram, 0x1160e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x1160dfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x1160e00` | **CBRANCH** | `` | `(ram, 0x1160e18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x1160e02` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 241 | `0x1160e02` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1160e02` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1160e02` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1160e02` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1160e02` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1160e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x1160e07` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 248 | `0x1160e07` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 249 | `0x1160e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 250 | `0x1160e07` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1160e07` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1160e07` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1160e07` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1160e07` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1160e07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x1160e0b` | **BRANCH** | `` | `(ram, 0x1160e35, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x1160e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x1160e10` | **CBRANCH** | `` | `(ram, 0x1160e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x1160e12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x1160e16` | **CBRANCH** | `` | `(ram, 0x1160e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x1160e18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xa, 1)` | Store value to memory address |
| 262 | `0x1160e18` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1160e18` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1160e18` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1160e18` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1160e18` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1160e18` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1160e18` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1160e18` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1160e18` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1160e18` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1160e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1160e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1160e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1160e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x1160e1b` | **BRANCH** | `` | `(ram, 0x1160e35, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x1160e24` | **CALL** | `` | `(ram, 0x1160e78, 8), (stack, 0x4, 4), (const, 0xffffffff,...` | Direct function call |
| 278 | `0x1160e24` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1160e24` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1160e24` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1160e24` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1160e24` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1160e24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1160e24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1160e24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1160e24` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x1160e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x1160e30` | **CBRANCH** | `` | `(ram, 0x1160e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 289 | `0x1160e30` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x1160e32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 291 | `0x1160e32` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1160e32` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1160e32` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1160e32` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1160e32` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1160e32` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1160e32` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1160e32` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1160e32` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1160e32` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1160e32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1160e32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1160e32` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1160e32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1160e32` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x1160e35` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x1160e35` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x1160e35` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1160e35` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1160e35` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1160e35` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1160e35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1160e35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1160e35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1160e35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x1160e36` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1160e36` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1160e36` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1160e36` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1160e36` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1160e36` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1160e36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1160e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1160e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1160e36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x1160e39` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 327 | `0x1160e3c` | **CBRANCH** | `` | `(ram, 0x1160d8e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x1160e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 329 | `0x1160e46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 330 | `0x1160e46` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 331 | `0x1160e46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 332 | `0x1160e46` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 333 | `0x1160e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x1160e46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x1160e4b` | **CBRANCH** | `` | `(ram, 0x1160e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x1160e4d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x1160e4d` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 338 | `0x1160e4d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x1160e51` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 340 | `0x1160e51` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 341 | `0x1160e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 342 | `0x1160e51` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1160e51` | **INDIRECT** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1160e51` | **INDIRECT** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1160e51` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1160e51` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x1160e54` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | Integer subtraction |
| 348 | `0x1160e54` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f3, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1160e54` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1160e54` | **MULTIEQUAL** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4), (ram, 0x14227ec, 4), (ram, 0x14227ec...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1160e54` | **MULTIEQUAL** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4), (ram, 0x1424548, 4), (ram, 0x1424548...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1160e54` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1160e54` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4), (ram, 0x1557652...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1160e54` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 355 | `0x1160e54` | **CAST** | `(unique, 0x10000167, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 357 | `0x1160e73` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 358 | `0x1160e73` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x1160e73` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 360 | `0x1160e73` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 361 | `0x1160e73` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 362 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 363 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 364 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 366 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x1160e73` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 369 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 370 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 371 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 372 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 373 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 374 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 375 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 376 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 377 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 378 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 379 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 380 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 381 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 382 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 383 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 384 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 385 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 386 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 387 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 388 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 389 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 390 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 391 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 392 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 393 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 394 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 395 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 396 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 397 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 399 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| 400 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 401 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 402 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 403 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x1160e77` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 405 | `0x1160e77` | **COPY** | `(ram, 0x14227ec, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 406 | `0x1160e77` | **COPY** | `(ram, 0x1424548, 4)` | `(ram, 0x1424548, 4)` | Direct copy/assignment of a value |
| 407 | `0x1160e77` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 408 | `0x1160e77` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 409 | `0x1160e77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |