# P-code Listing: `thunk_FUN_01561870`

> **Function:** `thunk_FUN_01561870` | **Entry:** `0x45ec20` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ec20` | **COPY** | `(unique, 0x1000003a, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 1 | `0x45ec20` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1561870` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa43088, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x1561875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1561877` | **CBRANCH** | `` | `(ram, 0x15618f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156187e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1561886` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x18690, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 7 | `0x1561886` | **CBRANCH** | `` | `(ram, 0x15618a7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156189b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x156189b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x156189b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x15618a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x15618a6` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 13 | `0x15618a6` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 14 | `0x15618a6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 15 | `0x15618a6` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 16 | `0x15618a6` | **COPY** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x15618b3` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb74, 4)` | Integer addition |
| 18 | `0x15618b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xe, 1)` | Store value to memory address |
| 19 | `0x15618b3` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15618b3` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15618b3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15618b3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15618b3` | **INDIRECT** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x15618b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x15618bd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4)` | Integer addition |
| | | | | | |
| 26 | `0x15618c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x15618c6` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 28 | `0x15618cd` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x15618cd` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x41ee7ca7, 8)` | Integer multiplication |
| | | | | | |
| 30 | `0x15618cf` | **INT_ADD** | `(unique, 0x10000014, 2)` | `(unique, 0x10000026, 2), (unique, 0x10000028, 2)` | Integer addition |
| 31 | `0x15618cf` | **INT_SDIV** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Signed integer division |
| | | | | | |
| 32 | `0x15618d7` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000014, 2), (unique, 0x1000001a, 2)` | Integer subtraction |
| | | | | | |
| 33 | `0x15618d9` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 34 | `0x15618d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 35 | `0x15618d9` | **SUBPIECE** | `(unique, 0x1000001a, 2)` | `(unique, 0x1000002e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x15618d9` | **SUBPIECE** | `(unique, 0x10000026, 2)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x15618d9` | **SUBPIECE** | `(unique, 0x10000028, 2)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x15618d9` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x15618d9` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x15618d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x15618d9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x15618d9` | **INDIRECT** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x15618d9` | **INT_SRIGHT** | `(unique, 0x1000002e, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 44 | `0x15618d9` | **INT_SRIGHT** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x15618d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x15618e8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x15618f0` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (ram, 0x97fb74, 4)` | Integer addition |
| 48 | `0x15618f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x15618f0` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(unique, 0x10000042, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x15618f0` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x15618f0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x15618f0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x15618f0` | **INDIRECT** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15618f0` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x15618f0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x15618f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x15618f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x15618f5` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 59 | `0x15618f5` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x15618f5` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 61 | `0x15618f5` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x15618f5` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 63 | `0x15618f5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x15618f5` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 65 | `0x15618f5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x15618f5` | **COPY** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4)` | Direct copy/assignment of a value |
| 67 | `0x15618f5` | **MULTIEQUAL** | `(ram, 0x156047c, 4)` | `(ram, 0x156047c, 4), (ram, 0x156047c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |