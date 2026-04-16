# P-code Listing: `FUN_004ca290`

> **Function:** `FUN_004ca290` | **Entry:** `0x4ca290` | **Total ops:** 516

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
| `FUN_007f3cd0` | `0x7f3cd0` | — | [method.md](../FUN_007f3cd0_0x7f3cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| int * | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca290` | **COPY** | `(unique, 0x100001b6, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4ca290` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ca299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4ca299` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4ca29e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4ca2a0` | **CBRANCH** | `` | `(ram, 0x4ca2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ca2a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4ca2a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x4ca2a9` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4ca2a9` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 10 | `0x4ca2a9` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4ca2b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 12 | `0x4ca2b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4ca2b6` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4ca2b9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x4ca2c5` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 16 | `0x4ca2cc` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002a2, 4), (unique, 0x1000011d, 4)` | Integer addition |
| 17 | `0x4ca2cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4ca2cc` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x4ca2cc` | **CAST** | `(unique, 0x100002a2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 20 | `0x4ca2cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4ca2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4ca2d2` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 23 | `0x4ca2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4ca2d2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x4ca2d2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ca2d2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ca2d2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4ca2d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4ca2d2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4ca2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4ca2d5` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002ae, 4), (unique, 0x10000121, 4)` | Integer addition |
| 32 | `0x4ca2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4ca2d5` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x4ca2d5` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 35 | `0x4ca2d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4ca2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x4ca2db` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x4ca2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4ca2db` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x4ca2db` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ca2db` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ca2db` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4ca2db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ca2db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ca2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4ca2de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4ca2de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4ca2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4ca2e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4ca2e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x4ca2e4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ca2e4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ca2e4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4ca2e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4ca2e7` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ba, 4), (const, 0x22, 4)` | Integer addition |
| 56 | `0x4ca2e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4ca2e7` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 58 | `0x4ca2e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4ca2ea` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 60 | `0x4ca2ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4ca2ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x4ca2ec` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ca2ec` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ca2ec` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ca2ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4ca2ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x4ca2ef` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4ca2ef` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4ca2ef` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4ca2ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4ca2f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x4ca2f2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4ca2f2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4ca2f2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4ca2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4ca2f5` | **CBRANCH** | `` | `(ram, 0x4ca4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4ca2fb` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002c2, 4), (const, 0x23, 4)` | Integer addition |
| 78 | `0x4ca2fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4ca2fb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 80 | `0x4ca2fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4ca2fb` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 82 | `0x4ca2fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4ca2ff` | **CBRANCH** | `` | `(ram, 0x4ca4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4ca305` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002ca, 4), (unique, 0x10000125, 4)` | Integer addition |
| 85 | `0x4ca305` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4ca305` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x4ca305` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 88 | `0x4ca305` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 89 | `0x4ca305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4ca308` | **CBRANCH** | `` | `(ram, 0x4ca4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4ca30e` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002d2, 4), (unique, 0x10000129, 4)` | Integer addition |
| 92 | `0x4ca30e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4ca30e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 94 | `0x4ca30e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x4ca30e` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x100001b6, 4), (const, 0xa, 4)` | Integer addition |
| 96 | `0x4ca30e` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 97 | `0x4ca30e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4ca312` | **CBRANCH** | `` | `(ram, 0x4ca4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4ca318` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf9, 1)` | Bitwise AND |
| | | | | | |
| 100 | `0x4ca31a` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (const, 0x22, 4)` | Integer addition |
| 101 | `0x4ca31a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 102 | `0x4ca31a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4ca31a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4ca31a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4ca31a` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 106 | `0x4ca31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4ca31d` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (unique, 0x1000012d, 4)` | Integer addition |
| 108 | `0x4ca31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 109 | `0x4ca31d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4ca31d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ca31d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ca31d` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 113 | `0x4ca31d` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 114 | `0x4ca31d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4ca321` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4)` | Load value from memory address |
| 116 | `0x4ca321` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 117 | `0x4ca321` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4ca323` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4ca323` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4ca325` | **LOAD** | `(unique, 0x100002ee, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 121 | `0x4ca325` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4ca327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x4ca329` | **CBRANCH** | `` | `(ram, 0x4ca323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4ca329` | **COPY** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x4ca32d` | **CALL** | `` | `(ram, 0x7f3cd0, 8), (register, 0x18, 4), (const, 0x0, 4)` | Direct function call |
| 126 | `0x4ca32d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ca32d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ca32d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ca32d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ca32d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4ca338` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4ca341` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x4ca341` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 134 | `0x4ca341` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 135 | `0x4ca341` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4ca342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4ca342` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x4ca345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x4ca345` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x4ca348` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x4ca348` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4ca348` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ca348` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ca348` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4ca34b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 146 | `0x4ca34b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ca34b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4ca34b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ca34b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x4ca34e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x4ca34e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4ca34e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4ca34e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4ca34e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x4ca351` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x4ca351` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4ca351` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4ca351` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4ca351` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x4ca354` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (unique, 0x10000131, 4)` | Integer addition |
| 161 | `0x4ca354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4ca354` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 163 | `0x4ca354` | **CAST** | `(unique, 0x100001da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 164 | `0x4ca354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4ca357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x4ca35a` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 167 | `0x4ca35a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4ca35a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x4ca35a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4ca35a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4ca35a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4ca35a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4ca35a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4ca35a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4ca35a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4ca35a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4ca35a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4ca35a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4ca35d` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (const, 0x22, 4)` | Integer addition |
| 180 | `0x4ca35d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4ca35d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 182 | `0x4ca35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x4ca35d` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 184 | `0x4ca35d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4ca361` | **CBRANCH** | `` | `(ram, 0x4ca497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x4ca367` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4)` | Load value from memory address |
| 187 | `0x4ca367` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4ca369` | **COPY** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x4ca370` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001be, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4ca370` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100001c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x4ca372` | **LOAD** | `(unique, 0x100001f2, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 192 | `0x4ca372` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4ca375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x4ca377` | **CBRANCH** | `` | `(ram, 0x4ca370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4ca377` | **COPY** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x4ca379` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4)` | Load value from memory address |
| 197 | `0x4ca379` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4ca379` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4ca381` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 200 | `0x4ca384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x4ca387` | **CBRANCH** | `` | `(ram, 0x4ca3e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x4ca389` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 203 | `0x4ca389` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000020a, 4)` | Integer addition |
| 204 | `0x4ca389` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 205 | `0x4ca389` | **CAST** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 206 | `0x4ca389` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4ca38d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 208 | `0x4ca38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4ca390` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000212, 4)` | Integer addition |
| 210 | `0x4ca390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 211 | `0x4ca390` | **CAST** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 212 | `0x4ca390` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4ca393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x4ca395` | **CBRANCH** | `` | `(ram, 0x4ca3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4ca397` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x4ca39c` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000135, 4)` | Integer addition |
| 217 | `0x4ca39c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x4ca39c` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 219 | `0x4ca39c` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 220 | `0x4ca39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4ca3a4` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 222 | `0x4ca3a9` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 223 | `0x4ca3a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4ca3a9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 225 | `0x4ca3a9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ca3a9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ca3a9` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4ca3a9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ca3a9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ca3a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ca3a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ca3a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ca3a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ca3a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4ca3ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4ca3ae` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4ca3ae` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4ca3ae` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4ca3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x4ca3b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 246 | `0x4ca3b0` | **CBRANCH** | `` | `(ram, 0x4ca45b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4ca3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100001ba, 4)` | Integer equality comparison (==) |
| 248 | `0x4ca3b6` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4ca3b6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4ca3b6` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4ca3b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x4ca3b8` | **CBRANCH** | `` | `(ram, 0x4ca3fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4ca3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x4ca3c7` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (unique, 0x10000139, 4)` | Integer addition |
| 260 | `0x4ca3c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4ca3c7` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 262 | `0x4ca3c7` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 263 | `0x4ca3c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x4ca3cd` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 265 | `0x4ca3cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4ca3cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 267 | `0x4ca3cd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4ca3cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ca3cd` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ca3cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ca3cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4ca3cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4ca3cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4ca3cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4ca3cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4ca3cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4ca3d0` | **BRANCH** | `` | `(ram, 0x4ca448, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x4ca3d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x4ca3d7` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000013d, 4)` | Integer addition |
| 280 | `0x4ca3d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x4ca3d7` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 282 | `0x4ca3d7` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 283 | `0x4ca3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4ca3dd` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 285 | `0x4ca3dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x4ca3dd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 287 | `0x4ca3dd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ca3dd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ca3dd` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ca3dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4ca3dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4ca3dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4ca3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4ca3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4ca3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ca3dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4ca3e0` | **BRANCH** | `` | `(ram, 0x4ca3ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x4ca3e2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c, 4)` | Integer addition |
| 299 | `0x4ca3e2` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x7100, 4), (unique, 0x100001fa, 4)` | Integer addition |
| 300 | `0x4ca3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 301 | `0x4ca3e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 302 | `0x4ca3e2` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 303 | `0x4ca3e2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4ca3e6` | **CBRANCH** | `` | `(ram, 0x4ca3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x4ca3e8` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000202, 4)` | Integer addition |
| 306 | `0x4ca3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 307 | `0x4ca3e8` | **CAST** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 308 | `0x4ca3e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4ca3ef` | **BRANCH** | `` | `(ram, 0x4ca3b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x4ca3f6` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x4ca3fa` | **BRANCH** | `` | `(ram, 0x4ca3b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x4ca3fc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000232, 4)` | Load value from memory address |
| 313 | `0x4ca3fc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 314 | `0x4ca3fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4ca3fc` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4ca400` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x1e, 4)` | Integer addition |
| 317 | `0x4ca400` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x4ca400` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 319 | `0x4ca400` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 320 | `0x4ca400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4ca404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x4ca404` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x4ca407` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 324 | `0x4ca40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4ca40d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4ca412` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 327 | `0x4ca418` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x4ca422` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x4ca427` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000141, 4)` | Integer addition |
| 330 | `0x4ca427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x4ca427` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 332 | `0x4ca427` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 333 | `0x4ca427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4ca440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x4ca443` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 336 | `0x4ca443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x4ca443` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 338 | `0x4ca443` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4ca443` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ca443` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4ca443` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4ca443` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4ca443` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4ca443` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ca443` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ca443` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ca443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4ca448` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 349 | `0x4ca448` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4ca448` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4ca448` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4ca448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4ca448` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x4ca448` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x4ca44b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 361 | `0x4ca44d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x4ca44f` | **CBRANCH** | `` | `(ram, 0x4ca45b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x4ca455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x4ca458` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 365 | `0x4ca458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x4ca458` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 367 | `0x4ca458` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4ca458` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4ca458` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4ca458` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ca458` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ca458` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ca458` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ca458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4ca458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4ca458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4ca45b` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000145, 4)` | Integer addition |
| 378 | `0x4ca45b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x4ca45b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4ca45b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4ca45b` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4ca45b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4ca45b` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 389 | `0x4ca45b` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 390 | `0x4ca45b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x4ca45e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x4ca461` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 393 | `0x4ca461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x4ca461` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 395 | `0x4ca461` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4ca461` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4ca461` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4ca461` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4ca461` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4ca461` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ca461` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4ca461` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4ca461` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4ca461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4ca464` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x22, 4)` | Integer addition |
| 406 | `0x4ca464` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x4ca464` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf9, 1)` | Bitwise AND |
| 408 | `0x4ca464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 409 | `0x4ca464` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4ca464` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4ca464` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4ca464` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 413 | `0x4ca464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4ca468` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000272, 4)` | Load value from memory address |
| 415 | `0x4ca468` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4ca468` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x4ca46b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 418 | `0x4ca46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x4ca46f` | **CBRANCH** | `` | `(ram, 0x4ca4a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x4ca471` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000276, 4), (const, 0x23, 4)` | Integer addition |
| 421 | `0x4ca471` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x4ca471` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 423 | `0x4ca471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 424 | `0x4ca471` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 425 | `0x4ca471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4ca475` | **CBRANCH** | `` | `(ram, 0x4ca4a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x4ca477` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000149, 4)` | Integer addition |
| 428 | `0x4ca477` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x4ca477` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 430 | `0x4ca477` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 431 | `0x4ca477` | **CAST** | `(unique, 0x1000027e, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 432 | `0x4ca477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4ca47a` | **CBRANCH** | `` | `(ram, 0x4ca4a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x4ca47e` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000014d, 4)` | Integer addition |
| 435 | `0x4ca47e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 436 | `0x4ca47e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4ca47e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4ca47e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4ca47e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x100001b6, 4), (const, 0xb, 4)` | Integer addition |
| 440 | `0x4ca47e` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 441 | `0x4ca47e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4ca482` | **CALL** | `` | `(ram, 0x7f3cd0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 443 | `0x4ca482` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4ca482` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4ca482` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4ca482` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4ca482` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4ca482` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4ca482` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4ca482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4ca482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x4ca48d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x4ca496` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 454 | `0x4ca496` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 455 | `0x4ca496` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 456 | `0x4ca496` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x4ca497` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000151, 4)` | Integer addition |
| 458 | `0x4ca497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x4ca497` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x100001b6, 4), (const, 0xc, 4)` | Integer addition |
| 460 | `0x4ca497` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 461 | `0x4ca497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4ca49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 463 | `0x4ca49d` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 464 | `0x4ca49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x4ca49d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 466 | `0x4ca49d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4ca49d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4ca49d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4ca49d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4ca49d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4ca49d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x4ca4a0` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000029a, 4), (const, 0x22, 4)` | Integer addition |
| 473 | `0x4ca4a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x4ca4a0` | **CAST** | `(unique, 0x1000029a, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 475 | `0x4ca4a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x4ca4a3` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf9, 1)` | Bitwise AND |
| 477 | `0x4ca4a3` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4ca4a3` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4ca4a3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4ca4a3` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x4ca4a5` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x22, 4)` | Integer addition |
| 482 | `0x4ca4a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 483 | `0x4ca4a5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4ca4a5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4ca4a5` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4ca4a5` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 487 | `0x4ca4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x4ca4a8` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 489 | `0x4ca4a8` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 490 | `0x4ca4a8` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x4ca4ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 492 | `0x4ca4ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 493 | `0x4ca4ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 494 | `0x4ca4ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x4ca4b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 496 | `0x4ca4b4` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 497 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 498 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 499 | `0x4ca4b4` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 500 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 501 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 502 | `0x4ca4b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 503 | `0x4ca4b4` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 504 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 505 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 506 | `0x4ca4b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 507 | `0x4ca4b4` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 508 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 509 | `0x4ca4b4` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 510 | `0x4ca4b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 511 | `0x4ca4b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x4ca4be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 513 | `0x4ca4be` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 514 | `0x4ca4be` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 515 | `0x4ca4be` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |