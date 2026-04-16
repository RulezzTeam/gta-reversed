# P-code Listing: `FUN_006d5e20`

> **Function:** `FUN_006d5e20` | **Entry:** `0x6d5e20` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5e29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x6d5e29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6d5e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x6d5e2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6d5e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6d5e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 6 | `0x6d5e30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6d5e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6d5e34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x6d5e34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d5e34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6d5e38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x6d5e38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d5e38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6d5e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x6d5e3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6d5e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6d5e41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6d5e44` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6d5e50` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x6d5e50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6d5e50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6d5e50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d5e50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6d5e53` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x6d5e56` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x6d5e56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6d5e57` | **CBRANCH** | `` | `(ram, 0x6d5e50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d5e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x6d5e5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d5e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6d5e5d` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6d5e60` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (const, 0x25, 4)` | Integer addition |
| 33 | `0x6d5e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x6d5e60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d5e60` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x6d5e60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6d5e63` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x4b, 4)` | Integer addition |
| 38 | `0x6d5e63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6d5e63` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x6d5e63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d5e68` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x6d5e6a` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x4b, 4)` | Integer addition |
| 43 | `0x6d5e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 44 | `0x6d5e6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d5e6a` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x6d5e6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d5e6f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 48 | `0x6d5e71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x6d5e71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d5e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d5e71` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d5e74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0x3e8...` | Store value to memory address |
| 53 | `0x6d5e74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6d5e74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6d5e74` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d5e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x6d5e7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6d5e7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6d5e7b` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6d5e7e` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x27, 4)` | Integer addition |
| 61 | `0x6d5e7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x6d5e7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6d5e7e` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x6d5e7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6d5e81` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x29, 4)` | Integer addition |
| 66 | `0x6d5e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x6d5e81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d5e81` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x6d5e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6d5e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x6d5e84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d5e84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6d5e84` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6d5e87` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x2b, 4)` | Integer addition |
| 75 | `0x6d5e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x6d5e87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d5e87` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 78 | `0x6d5e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6d5e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4), (const, 0xa, 1)` | Store value to memory address |
| 80 | `0x6d5e8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d5e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d5e8a` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6d5e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (const, 0x412...` | Store value to memory address |
| 84 | `0x6d5e8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6d5e8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6d5e8d` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6d5e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x6d5e94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6d5e94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x6d5e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x6d5e9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d5e9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6d5e9b` | **COPY** | `(unique, 0x1000008d, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 94 | `0x6d5e9b` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6d5ea7` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x4b, 4)` | Integer addition |
| 96 | `0x6d5ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 97 | `0x6d5ea7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d5ea7` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 99 | `0x6d5ea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d5eaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4)` | Load value from memory address |
| 101 | `0x6d5eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d5eaa` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d5ead` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 104 | `0x6d5eaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ed, 4), (unique, 0x10...` | Store value to memory address |
| 105 | `0x6d5eaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d5eaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6d5eaf` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6d5eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (unique, 0x10...` | Store value to memory address |
| 109 | `0x6d5eb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d5eb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6d5eb2` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6d5eb5` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (const, 0x41, 4)` | Integer addition |
| 113 | `0x6d5eb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x6d5eb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d5eb5` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 116 | `0x6d5eb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6d5eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4), (const, 0x3f8...` | Store value to memory address |
| 118 | `0x6d5eb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d5eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6d5eb8` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6d5ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000101, 4), (const, 0xff, 1)` | Store value to memory address |
| 122 | `0x6d5ebf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6d5ebf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6d5ebf` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6d5ec6` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0x35, 4)` | Integer addition |
| 126 | `0x6d5ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x6d5ec6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d5ec6` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 129 | `0x6d5ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6d5ec9` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (const, 0x4d, 4)` | Integer addition |
| 131 | `0x6d5ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 1)` | Store value to memory address |
| 132 | `0x6d5ec9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d5ec9` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 134 | `0x6d5ec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6d5ecd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000115, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x6d5ecd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6d5ecd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6d5ecd` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6d5ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000119, 4), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x6d5ed0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d5ed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6d5ed0` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6d5ed3` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0x49, 4)` | Integer addition |
| 144 | `0x6d5ed3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x6d5ed3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6d5ed3` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 147 | `0x6d5ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6d5ed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000125, 4), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x6d5ed6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6d5ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6d5ed6` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6d5ed9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000129, 4), (const, 0xa, 1)` | Store value to memory address |
| 153 | `0x6d5ed9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d5ed9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6d5ed9` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6d5edc` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x4f, 4)` | Integer addition |
| 157 | `0x6d5edc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 158 | `0x6d5edc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d5edc` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 160 | `0x6d5edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6d5edf` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x95, 4)` | Integer addition |
| 162 | `0x6d5edf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x6d5edf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6d5edf` | **CAST** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 165 | `0x6d5edf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6d5ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4), (register, 0x...` | Store value to memory address |
| 167 | `0x6d5ee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6d5ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6d5ee5` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6d5ee8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 171 | `0x6d5ee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x6d5eed` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| 173 | `0x6d5eed` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 174 | `0x6d5eef` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer addition |
| | | | | | |
| 175 | `0x6d5ef1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000141, 4), (register, 0x...` | Store value to memory address |
| 176 | `0x6d5ef1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6d5ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6d5ef1` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6d5ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000145, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x6d5ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6d5ef5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6d5ef5` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6d5efb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000149, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x6d5efb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6d5efb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6d5efb` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6d5f02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 188 | `0x6d5f02` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |