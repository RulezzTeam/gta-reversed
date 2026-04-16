# P-code Listing: `FUN_004dbfb0`

> **Function:** `FUN_004dbfb0` | **Entry:** `0x4dbfb0` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8f70` | `0x4d8f70` | — | [method.md](../FUN_004d8f70_0x4d8f70/method.md) | No |
| `FUN_004d8f90` | `0x4d8f90` | — | [method.md](../FUN_004d8f90_0x4d8f90/method.md) | No |
| `FUN_004d8f10` | `0x4d8f10` | — | [method.md](../FUN_004d8f10_0x4d8f10/method.md) | No |
| `FUN_004dbf10` | `0x4dbf10` | — | [method.md](../FUN_004dbf10_0x4dbf10/method.md) | No |
| `FUN_004d88e0` | `0x4d88e0` | — | [method.md](../FUN_004d88e0_0x4d88e0/method.md) | No |
| `FUN_004d8f50` | `0x4d8f50` | — | [method.md](../FUN_004d8f50_0x4d8f50/method.md) | No |
| `FUN_004dbf60` | `0x4dbf60` | — | [method.md](../FUN_004dbf60_0x4dbf60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbfb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4dbfb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 2 | `0x4dbfb3` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4dbfba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4dbfba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x4dbfba` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dbfc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f70, 8)` | Direct function call |
| 7 | `0x4dbfc7` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4dbfd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4dbfd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4), (register, 0x...` | Store value to memory address |
| 10 | `0x4dbfd1` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4dbfd1` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4dbfd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f90, 8)` | Direct function call |
| 13 | `0x4dbfd4` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4dbfd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dbfd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4), (register, 0x...` | Store value to memory address |
| 16 | `0x4dbfd9` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4dbfd9` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4dbfdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4dbfdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4)` | Load value from memory address |
| 20 | `0x4dbfdc` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4dbfe8` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 22 | `0x4dbfef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4dbfef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4)` | Load value from memory address |
| 24 | `0x4dbfef` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4dbff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4dbff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000113, 4)` | Load value from memory address |
| 27 | `0x4dbff2` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4dbff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4dbff7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4dc008` | **CALL** | `` | `(ram, 0x4d8f10, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 31 | `0x4dc008` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4dc00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x4dc00d` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4dc00d` | **PTRADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dc00d` | **PTRADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4dc00d` | **PTRADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4dc00d` | **PTRADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4dc00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x4dc00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000093, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4dc00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000097, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x4dc015` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x4dc015` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4dc018` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4dc018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010b, 4)` | Load value from memory address |
| 45 | `0x4dc018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 46 | `0x4dc018` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4dc01c` | **CBRANCH** | `` | `(ram, 0x4dc0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4dc022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4), (const, 0x2, 1)` | Store value to memory address |
| 49 | `0x4dc022` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4dc022` | **PTRADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4dc022` | **PTRADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4dc022` | **PTRADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4dc022` | **PTRADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4dc022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4dc022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x4dc022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 57 | `0x4dc02a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x4dc02a` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4dc02d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x4dc02d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4dc030` | **CBRANCH** | `` | `(ram, 0x4dc0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4dc034` | **CALL** | `` | `(ram, 0x4dbf10, 8)` | Direct function call |
| 63 | `0x4dc034` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4dc039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ab, 4), (const, 0x3, 1)` | Store value to memory address |
| 65 | `0x4dc039` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4dc039` | **PTRADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4dc039` | **PTRADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4dc039` | **PTRADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4dc039` | **PTRADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4dc039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000af, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x4dc039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x4dc039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 73 | `0x4dc040` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4dc040` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4dc044` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x4dc044` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4dc049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4dc049` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000103, 4)` | Load value from memory address |
| 79 | `0x4dc049` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4dc055` | **CALL** | `` | `(ram, 0x4d88e0, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 81 | `0x4dc055` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4dc05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (const, 0x6, 1)` | Store value to memory address |
| 83 | `0x4dc05a` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4dc05a` | **PTRADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4dc05a` | **PTRADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4dc05a` | **PTRADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4dc05a` | **PTRADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4dc05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x4dc05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x4dc05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 91 | `0x4dc062` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x4dc062` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4dc06a` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 94 | `0x4dc06a` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x4dc06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (const, 0x7, 1)` | Store value to memory address |
| 96 | `0x4dc06f` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4dc06f` | **PTRADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4dc06f` | **PTRADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4dc06f` | **PTRADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4dc06f` | **PTRADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4dc06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x4dc06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x4dc06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 104 | `0x4dc077` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x4dc077` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4dc07a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4dc07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4)` | Load value from memory address |
| 108 | `0x4dc07a` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4dc07d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x4dc080` | **CBRANCH** | `` | `(ram, 0x4dc0a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4dc082` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x4dc085` | **CBRANCH** | `` | `(ram, 0x4dc08c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4dc087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x4dc08a` | **CBRANCH** | `` | `(ram, 0x4dc0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4dc091` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 116 | `0x4dc091` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4dc097` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x4dc097` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4dc09c` | **CALL** | `` | `(ram, 0x4dbf60, 8)` | Direct function call |
| 120 | `0x4dc09c` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4dc0a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4dc0a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000107, 4)` | Load value from memory address |
| 123 | `0x4dc0a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| 124 | `0x4dc0a1` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4dc0a5` | **CBRANCH** | `` | `(ram, 0x4dc0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4dc0a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000db, 4), (const, 0x8, 1)` | Store value to memory address |
| 127 | `0x4dc0a7` | **INDIRECT** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4dc0a7` | **MULTIEQUAL** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (ram, 0x8ae588, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4dc0a7` | **PTRADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4dc0a7` | **PTRADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4dc0a7` | **PTRADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4dc0a7` | **PTRADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4dc0a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x4dc0a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x4dc0a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x4dc0ae` | **MULTIEQUAL** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4), (ram, 0x8ae588, 4), (ram, 0x8ae588, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4dc0af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 138 | `0x4dc0af` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| 139 | `0x4dc0af` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| 140 | `0x4dc0af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x4dc0af` | **COPY** | `(ram, 0x8ae588, 4)` | `(ram, 0x8ae588, 4)` | Direct copy/assignment of a value |
| 142 | `0x4dc0af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |