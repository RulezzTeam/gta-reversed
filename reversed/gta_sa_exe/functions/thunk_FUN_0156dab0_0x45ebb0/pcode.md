# P-code Listing: `thunk_FUN_0156dab0`

> **Function:** `thunk_FUN_0156dab0` | **Entry:** `0x45ebb0` | **Total ops:** 74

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
| uint | uint | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ebb0` | **COPY** | `(unique, 0x1000003f, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 1 | `0x45ebb0` | **COPY** | `(unique, 0x10000043, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156dab0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa43088, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x156dab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x156dab7` | **CBRANCH** | `` | `(ram, 0x156db37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156dabe` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x156dac6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x18690, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 7 | `0x156dac6` | **CBRANCH** | `` | `(ram, 0x156dae9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156dadd` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x156dadd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x156dadd` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x156dae8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x156dae8` | **COPY** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4)` | Direct copy/assignment of a value |
| 13 | `0x156dae8` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 14 | `0x156dae8` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 15 | `0x156dae8` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 16 | `0x156dae8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 17 | `0x156dae8` | **COPY** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156daf5` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb74, 4)` | Integer addition |
| 19 | `0x156daf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xd, 1)` | Store value to memory address |
| 20 | `0x156daf5` | **INDIRECT** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156daf5` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156daf5` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156daf5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156daf5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156daf5` | **INDIRECT** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156daf5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156daff` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000043, 4)` | Integer addition |
| | | | | | |
| 28 | `0x156db02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x156db08` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x156db0f` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x156db0f` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x6572ec3, 8)` | Integer multiplication |
| | | | | | |
| 32 | `0x156db11` | **INT_ADD** | `(unique, 0x10000019, 2)` | `(unique, 0x1000002b, 2), (unique, 0x1000002d, 2)` | Integer addition |
| 33 | `0x156db11` | **INT_SDIV** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 34 | `0x156db19` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000019, 2), (unique, 0x1000001f, 2)` | Integer subtraction |
| | | | | | |
| 35 | `0x156db1b` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 36 | `0x156db1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 37 | `0x156db1b` | **SUBPIECE** | `(unique, 0x1000001f, 2)` | `(unique, 0x10000033, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x156db1b` | **SUBPIECE** | `(unique, 0x1000002b, 2)` | `(unique, 0x10000023, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x156db1b` | **SUBPIECE** | `(unique, 0x1000002d, 2)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x156db1b` | **INDIRECT** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156db1b` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156db1b` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156db1b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156db1b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156db1b` | **INDIRECT** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156db1b` | **INT_SRIGHT** | `(unique, 0x10000033, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x156db1b` | **INT_SRIGHT** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x156db1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156db2a` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 50 | `0x156db32` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (ram, 0x97fb74, 4)` | Integer addition |
| 51 | `0x156db32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x156db32` | **INDIRECT** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156db32` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(unique, 0x10000047, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156db32` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156db32` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156db32` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156db32` | **INDIRECT** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156db32` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x156db32` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x156db37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x156db37` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156db37` | **COPY** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4)` | Direct copy/assignment of a value |
| 63 | `0x156db37` | **MULTIEQUAL** | `(ram, 0x648b93, 4)` | `(ram, 0x648b93, 4), (ram, 0x648b93, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x156db37` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 65 | `0x156db37` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x156db37` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 67 | `0x156db37` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x156db37` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 69 | `0x156db37` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x156db37` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 71 | `0x156db37` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x156db37` | **COPY** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4)` | Direct copy/assignment of a value |
| 73 | `0x156db37` | **MULTIEQUAL** | `(ram, 0x15605a8, 4)` | `(ram, 0x15605a8, 4), (ram, 0x15605a8, 4)` | SSA phi-node: merge values from multiple contro... |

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