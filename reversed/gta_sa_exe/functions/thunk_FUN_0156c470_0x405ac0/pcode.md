# P-code Listing: `thunk_FUN_0156c470`

> **Function:** `thunk_FUN_0156c470` | **Entry:** `0x405ac0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015654e0` | `0x4059b0` | — | [method.md](../thunk_FUN_015654e0_0x4059b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c478` | **CALL** | `(unique, 0x1000004a, 4)` | `(ram, 0x4059b0, 8)` | Direct function call |
| 1 | `0x156c478` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156c478` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156c482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 4 | `0x156c482` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156c482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x156c485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 7 | `0x156c485` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x156c485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156c494` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (const, 0x800...` | Store value to memory address |
| 10 | `0x156c494` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156c494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x156c494` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156c498` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (const, 0x800...` | Store value to memory address |
| 14 | `0x156c498` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156c498` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x156c498` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156c4a3` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x2d, 4)` | Integer addition |
| 18 | `0x156c4a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x156c4a3` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156c4a3` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 21 | `0x156c4a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156c4a6` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x2e, 4)` | Integer addition |
| 23 | `0x156c4a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x156c4a6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156c4a6` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 26 | `0x156c4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156c4a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x49742400...` | Store value to memory address |
| 28 | `0x156c4a9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x156c4af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 30 | `0x156c4af` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156c4af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x156c4b6` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x22, 4)` | Integer addition |
| 33 | `0x156c4b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 34 | `0x156c4b6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156c4b6` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 36 | `0x156c4b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x156c4ba` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x26, 4)` | Integer addition |
| 38 | `0x156c4ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 39 | `0x156c4ba` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156c4ba` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x156c4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x156c4be` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (const, 0x2a, 4)` | Integer addition |
| 43 | `0x156c4be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 44 | `0x156c4be` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156c4be` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x156c4be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x156c4c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x156c4c4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156c4c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x156c4c4` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x156c4c7` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x31, 4)` | Integer addition |
| 52 | `0x156c4c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x156c4c7` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156c4c7` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 55 | `0x156c4c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156c4ca` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000003a, 4)` | Integer addition |
| 57 | `0x156c4ca` | **INT_SUB** | `(unique, 0x1000003a, 4)` | `(const, 0x10, 4), (unique, 0x1000008a, 4)` | Integer subtraction |
| 58 | `0x156c4ca` | **CAST** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x156c4ca` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x156c4cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 61 | `0x156c4cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156c4cf` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x156c4d1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x156c4d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 65 | `0x156c4d1` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x156c4d4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x156c4d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x156c4d7` | **CBRANCH** | `` | `(ram, 0x156c4cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x156c4d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x156c4d9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156c4d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x156c4d9` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x156c4dc` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x2f, 4)` | Integer addition |
| 74 | `0x156c4dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x156c4dc` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156c4dc` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 77 | `0x156c4dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x156c4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| 79 | `0x156c4e6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000009e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 80 | `0x156c4e6` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x156c4f3` | **INT_SDIV** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Signed integer division |
| | | | | | |
| 82 | `0x156c4fc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x156c4ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x156c4ff` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |