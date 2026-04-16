# P-code Listing: `FUN_0071ada0`

> **Function:** `FUN_0071ada0` | **Entry:** `0x71ada0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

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
| `0xc403f4` | `DAT_00c403f4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c403f4/code.c) | [references.md](../../data/globals/DAT_00c403f4/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ada5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71b28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x71ada7` | **CBRANCH** | `` | `(ram, 0x71ae20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71adb2` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x71adb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x71adb2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x71adb2` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71adb2` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71adb2` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71adb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71adb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x71adbf` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x71adbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x71adbf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x71adbf` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71adbf` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71adbf` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71adbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71adbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x71adc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc403f4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x71add3` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x71add3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x71add3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x71add3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71add3` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71add3` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71add3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71add3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x71ade6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000070, 4), (ram, 0xc71b...` | Direct function call |
| 28 | `0x71ade6` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71ade6` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71ade6` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71ade6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71ade6` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x71adee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x71adf0` | **CBRANCH** | `` | `(ram, 0x71ae0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x71adff` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000006c,...` | Direct function call |
| 36 | `0x71adff` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71adff` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71adff` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71adff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71adff` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x71ae07` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 42 | `0x71ae07` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71ae07` | **INDIRECT** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71ae07` | **INDIRECT** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71ae07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x71ae0c` | **COPY** | `(ram, 0xc71b2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x71ae0c` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x71ae0c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x71ae16` | **COPY** | `(ram, 0xc71b28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x71ae20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x71ae20` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 52 | `0x71ae20` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x71ae20` | **COPY** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4)` | Direct copy/assignment of a value |
| 54 | `0x71ae20` | **MULTIEQUAL** | `(ram, 0xc71b28, 4)` | `(ram, 0xc71b28, 4), (ram, 0xc71b28, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x71ae20` | **COPY** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4)` | Direct copy/assignment of a value |
| 56 | `0x71ae20` | **MULTIEQUAL** | `(ram, 0xc71b2c, 4)` | `(ram, 0xc71b2c, 4), (ram, 0xc71b2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x71ae20` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 58 | `0x71ae20` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |