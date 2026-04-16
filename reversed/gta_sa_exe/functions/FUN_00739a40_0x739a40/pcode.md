# P-code Listing: `FUN_00739a40`

> **Function:** `FUN_00739a40` | **Entry:** `0x739a40` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739a45` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x739a47` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc891b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x739a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x739a50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 4 | `0x739a50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x739a50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x739a50` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x739a50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000065, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x739a57` | **CBRANCH** | `` | `(ram, 0x739a5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x739a59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x739a59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x739a5c` | **CBRANCH** | `` | `(ram, 0x739a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x739a5e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x739a5f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x739a65` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 15 | `0x739a65` | **CBRANCH** | `` | `(ram, 0x739a50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x739a67` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x739a6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x739a6a` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x739a6f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x739a72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x739a72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x739a72` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x739a72` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xc891b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x739a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x739a79` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xc891c8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x739a79` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 27 | `0x739a79` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000089, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x739a7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x739a81` | **CBRANCH** | `` | `(ram, 0x739a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x739a83` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 31 | `0x739a83` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x739a88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x739a88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x739a88` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xc891c8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x739a88` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 36 | `0x739a88` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x739a92` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x739a98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x739a9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x739a9a` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x739a9a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000069, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x739aa1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x739aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x739aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x739aad` | **INT_SDIV** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 46 | `0x739ab7` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (unique, 0x10000055, 4)` | Integer addition |
| 47 | `0x739ab7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 48 | `0x739ab7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x739ab7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x739abb` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000055, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x739abe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 52 | `0x739ac3` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x3, 4), (register, 0x0, 4)` | Direct function call |
| 53 | `0x739ac3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x739ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x739ac8` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x739ac8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x739ad0` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x739ad0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x739ad5` | **LOAD** | `(unique, 0x100000b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x739ad5` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x739ad5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 62 | `0x739ad5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x739adf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x739ae2` | **CBRANCH** | `` | `(ram, 0x739aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x739ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4)` | Load value from memory address |
| 66 | `0x739ae4` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x739ae8` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 68 | `0x739ae8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x739ae8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x739ae8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x739aea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x739aea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x739aea` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x739aea` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x739aea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x739af5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x739af8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x739af8` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |