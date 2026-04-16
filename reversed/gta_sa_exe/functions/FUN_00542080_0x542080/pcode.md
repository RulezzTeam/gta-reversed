# P-code Listing: `FUN_00542080`

> **Function:** `FUN_00542080` | **Entry:** `0x542080` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7448c` | `DAT_00b7448c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7448c/code.c) | [references.md](../../data/globals/DAT_00b7448c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x536e13` | **INT_NOTEQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x536e15` | **CBRANCH** | `` | `(ram, 0x536e7f, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 3 | `0x536e15` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x536e15` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x536e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x536e24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000035, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x536e26` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000035, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x536e26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x536e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x536e2b` | **CBRANCH** | `` | `(ram, 0x536e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x536e2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12 | `0x536e2f` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(unique, 0x1000003a, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x536e31` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x10000035, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x536e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x536e31` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(unique, 0x1000003a, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x536e31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x536e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x536e36` | **CBRANCH** | `` | `(ram, 0x536e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x536e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x536e3a` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x536e3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x536e3a` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x536e3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x536e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x536e3d` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x536e3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x536e41` | **CBRANCH** | `` | `(ram, 0x536e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x536e43` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000035, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x536e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x536e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x536e46` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x536e46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x536e46` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x536e46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x536e49` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x536e49` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x536e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7448c, 4)` | Load value from memory address |
| 38 | `0x536e4f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000035, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x536e5a` | **INT_SDIV** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 40 | `0x536e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x536e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7448c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x536e67` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (unique, 0x10000018, 4)` | Integer addition |
| 43 | `0x536e67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x536e67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x536e6a` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (unique, 0x10000018, 4)` | Integer addition |
| 46 | `0x536e6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x536e6c` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 48 | `0x536e6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 49 | `0x536e6f` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x536e71` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x536e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x536e74` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000018, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 53 | `0x536e74` | **CBRANCH** | `` | `(ram, 0x536e79, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 54 | `0x536e74` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x536e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x536e76` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x536e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x536e7f` | **COPY** | `(ram, 0xb7448c, 4)` | `(unique, 0x1000003a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x536e80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x536e80` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x542080` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |