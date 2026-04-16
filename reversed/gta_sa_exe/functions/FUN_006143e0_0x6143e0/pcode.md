# P-code Listing: `FUN_006143e0`

> **Function:** `FUN_006143e0` | **Entry:** `0x6143e0` | **Total ops:** 66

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
| float | float | — |
| char * | char | — |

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
| 0 | `0x6143e1` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6143ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6143ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6143f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6143f3` | **CBRANCH** | `` | `(ram, 0x614482, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x614402` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x614408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x614408` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x61440b` | **BRANCH** | `` | `(ram, 0x614410, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x614410` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x614410` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 11 | `0x614410` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 12 | `0x614410` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x614410` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x614410` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (unique, 0x100000d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x614410` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x614414` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x614415` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 18 | `0x61441b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x61441d` | **CBRANCH** | `` | `(ram, 0x61447b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 20 | `0x61441d` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x61441f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x614421` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 23 | `0x614421` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x614423` | **CBRANCH** | `` | `(ram, 0x61447b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x614423` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x614425` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 27 | `0x614425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x614425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x614425` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x61442b` | **CBRANCH** | `` | `(ram, 0x61447b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x61442b` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x61442d` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x61442d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x61442d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x614430` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x614432` | **CBRANCH** | `` | `(ram, 0x614439, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x614434` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x614434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x614437` | **BRANCH** | `` | `(ram, 0x61443c, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x614439` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x614439` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61443c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x614440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x614440` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x614446` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x614446` | **FLOAT_SUB** | `(unique, 0x10000098, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 47 | `0x614446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x61444d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x61444d` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x61444d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x614452` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x614456` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x614458` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x61445c` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x61445e` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x614460` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000054, 4)` | Floating-point square root |
| | | | | | |
| 57 | `0x61446c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004c, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x614473` | **CBRANCH** | `` | `(ram, 0x61447b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x614473` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x614477` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x61447b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x61447b` | **MULTIEQUAL** | `(unique, 0x100000d8, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x61447d` | **CBRANCH** | `` | `(ram, 0x614410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x614484` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x614484` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |