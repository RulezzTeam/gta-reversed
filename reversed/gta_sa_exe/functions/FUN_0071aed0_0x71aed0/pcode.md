# P-code Listing: `FUN_0071aed0`

> **Function:** `FUN_0071aed0` | **Entry:** `0x71aed0` | **Total ops:** 61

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
| `0xc403f8` | `DAT_00c403f8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c403f8/code.c) | [references.md](../../data/globals/DAT_00c403f8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71aed0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71b18, 4), (const, 0x600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x71aeda` | **CBRANCH** | `` | `(ram, 0x71af61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71aee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc403f8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x71aef0` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x71aef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x71aef0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x71aef0` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71aef0` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71aef0` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71aef0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71aef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x71aefc` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x71aefc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x71aefc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x71aefc` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71aefc` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71aefc` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71aefc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71aefc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x71af09` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x71af09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x71af09` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x71af09` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71af09` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71af09` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71af09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71af09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x71af16` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc71b18, 4), (const, 0xfffffa00, 4)` | Integer addition |
| | | | | | |
| 28 | `0x71af22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000074, 4), (register, 0...` | Direct function call |
| 29 | `0x71af22` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71af22` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71af22` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71af22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x71af22` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc5b158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x71af2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x71af2c` | **CBRANCH** | `` | `(ram, 0x71af4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x71af33` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc71b1c, 4), (const, 0xfffff400, 4)` | Integer addition |
| | | | | | |
| 37 | `0x71af40` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000070,...` | Direct function call |
| 38 | `0x71af40` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71af40` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71af40` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71af40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71af40` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc4d158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x71af48` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 44 | `0x71af48` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71af48` | **INDIRECT** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71af48` | **INDIRECT** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71af48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x71af4d` | **COPY** | `(ram, 0xc71b18, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| 49 | `0x71af4d` | **MULTIEQUAL** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (ram, 0xc403f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x71af4d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x71af57` | **COPY** | `(ram, 0xc71b1c, 4)` | `(const, 0xc00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x71af61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x71af61` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 54 | `0x71af61` | **MULTIEQUAL** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (ram, 0xc403f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x71af61` | **COPY** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4)` | Direct copy/assignment of a value |
| 56 | `0x71af61` | **MULTIEQUAL** | `(ram, 0xc71b18, 4)` | `(ram, 0xc71b18, 4), (ram, 0xc71b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x71af61` | **COPY** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4)` | Direct copy/assignment of a value |
| 58 | `0x71af61` | **MULTIEQUAL** | `(ram, 0xc71b1c, 4)` | `(ram, 0xc71b1c, 4), (ram, 0xc71b1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x71af61` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 60 | `0x71af61` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |