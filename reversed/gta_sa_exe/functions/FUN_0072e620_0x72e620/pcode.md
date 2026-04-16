# P-code Listing: `FUN_0072e620`

> **Function:** `FUN_0072e620` | **Entry:** `0x72e620` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_0072e220` | `0x72e220` | — | [method.md](../FUN_0072e220_0x72e220/method.md) | No |
| `FUN_0072e360` | `0x72e360` | — | [method.md](../FUN_0072e360_0x72e360/method.md) | No |
| `FUN_00807720` | `0x807720` | — | [method.md](../FUN_00807720_0x807720/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0072e270` | `0x72e270` | — | [method.md](../FUN_0072e270_0x72e270/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc87af4` | `DAT_00c87af4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c87af4/code.c) | [references.md](../../data/globals/DAT_00c87af4/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 1 | `0x72e622` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x72e622` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72e622` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x72e629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x72e62b` | **CBRANCH** | `` | `(ram, 0x72e630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x72e62f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x72e62f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x72e62f` | **COPY** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4)` | Direct copy/assignment of a value |
| 9 | `0x72e62f` | **COPY** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4)` | Direct copy/assignment of a value |
| 10 | `0x72e62f` | **COPY** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x72e63b` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x72e63b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x72e63b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x72e63f` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc87afc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x72e643` | **CALL** | `` | `(ram, 0x7ecd00, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 16 | `0x72e643` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72e643` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72e643` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x72e652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72e220, 8)` | Direct function call |
| 20 | `0x72e652` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72e652` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72e652` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x72e657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x72e659` | **CBRANCH** | `` | `(ram, 0x72e680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x72e65b` | **MULTIEQUAL** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (ram, 0xc87ae8, 4), (ram, 0xc87ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x72e65b` | **MULTIEQUAL** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (ram, 0xc87af4, 4), (ram, 0xc87af4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x72e65b` | **MULTIEQUAL** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (ram, 0xc87afc, 4), (ram, 0xc87afc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x72e660` | **CALL** | `` | `(ram, 0x72e360, 8)` | Direct function call |
| 29 | `0x72e660` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72e660` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72e660` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x72e66a` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x100000b2, 4)` | Direct function call |
| 33 | `0x72e66a` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72e66a` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72e66a` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72e66a` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xc87af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x72e670` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x72e670` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72e670` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72e670` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x72e67b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x72e67f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x72e67f` | **COPY** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4)` | Direct copy/assignment of a value |
| 44 | `0x72e67f` | **COPY** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4)` | Direct copy/assignment of a value |
| 45 | `0x72e67f` | **COPY** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x72e686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc87af4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x72e688` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x72e688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x72e688` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72e688` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72e688` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72e688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x72e690` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x72e694` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87ae8, 4)` | Signed integer less-than (<) |
| 55 | `0x72e694` | **CBRANCH** | `` | `(ram, 0x72e6d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x72e696` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x72e696` | **MULTIEQUAL** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (ram, 0xc87ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x72e696` | **MULTIEQUAL** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (ram, 0xc87af4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x72e696` | **MULTIEQUAL** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (ram, 0xc87afc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x72e696` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x72e6a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x14, 4), (c...` | Direct function call |
| 62 | `0x72e6a0` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x72e6a0` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x72e6a0` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x72e6a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x72e6aa` | **CBRANCH** | `` | `(ram, 0x72e65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x72e6b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72e270, 8), (unique, 0x100000ba, 4)` | Direct function call |
| 68 | `0x72e6b8` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72e6b8` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72e6b8` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72e6b8` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xc87b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x72e6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x72e6c2` | **CBRANCH** | `` | `(ram, 0x72e65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x72e6c6` | **CALL** | `` | `(ram, 0x74a490, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 75 | `0x72e6c6` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x72e6c6` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x72e6c6` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x72e6d3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x72e6d6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xc87ae8, 4)` | Signed integer less-than (<) |
| 80 | `0x72e6d6` | **CBRANCH** | `` | `(ram, 0x72e696, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x72e6d8` | **MULTIEQUAL** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (ram, 0xc87ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x72e6d8` | **MULTIEQUAL** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (ram, 0xc87af4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x72e6d8` | **MULTIEQUAL** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (ram, 0xc87afc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x72e6dd` | **CALL** | `` | `(ram, 0x72e360, 8)` | Direct function call |
| 85 | `0x72e6dd` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x72e6dd` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x72e6dd` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x72e6e7` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x100000b6, 4)` | Direct function call |
| 89 | `0x72e6e7` | **INDIRECT** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72e6e7` | **INDIRECT** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72e6e7` | **INDIRECT** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72e6e7` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xc87af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x72e6f2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x72e6f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x72e6f6` | **COPY** | `(ram, 0xc87ae8, 4)` | `(ram, 0xc87ae8, 4)` | Direct copy/assignment of a value |
| 96 | `0x72e6f6` | **COPY** | `(ram, 0xc87af4, 4)` | `(ram, 0xc87af4, 4)` | Direct copy/assignment of a value |
| 97 | `0x72e6f6` | **COPY** | `(ram, 0xc87afc, 4)` | `(ram, 0xc87afc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |