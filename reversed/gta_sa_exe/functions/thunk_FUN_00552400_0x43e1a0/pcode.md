# P-code Listing: `thunk_FUN_00552400`

> **Function:** `thunk_FUN_00552400` | **Entry:** `0x43e1a0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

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
| `0xb74484` | `DAT_00b74484` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74484/code.c) | [references.md](../../data/globals/DAT_00b74484/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x552403` | **INT_EQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x552405` | **CBRANCH** | `` | `(ram, 0x552461, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 3 | `0x552405` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x552405` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x552405` | **COPY** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x552410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x552414` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000002b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x552416` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x1000002b, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x552416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x552419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x55241b` | **CBRANCH** | `` | `(ram, 0x552423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55241b` | **COPY** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x55241f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x55241f` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(unique, 0x10000030, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x552421` | **BRANCH** | `` | `(ram, 0x55243b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x552423` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x552425` | **CBRANCH** | `` | `(ram, 0x55243b, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 18 | `0x552425` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x552425` | **COPY** | `(unique, 0x10000034, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x552427` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x552427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x552427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x55242a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000002b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x55242c` | **CBRANCH** | `` | `(ram, 0x552436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x55242c` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x552436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x552438` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x552438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x552438` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(unique, 0x10000030, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x552438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x55243b` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (unique, 0x10000030, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55243b` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x552441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74484, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x552445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x552445` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74484, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x552448` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x55244a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 38 | `0x55244d` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 39 | `0x55244d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x55244d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 41 | `0x55244d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 42 | `0x55244d` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x55244d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x552453` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x552453` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x552456` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 47 | `0x552456` | **CBRANCH** | `` | `(ram, 0x55245b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 48 | `0x552456` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x552458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 50 | `0x552458` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x552458` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x552461` | **COPY** | `(ram, 0xb74484, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x552462` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x552462` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |