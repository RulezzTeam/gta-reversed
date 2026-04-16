# P-code Listing: `FUN_0040d2f0`

> **Function:** `FUN_0040d2f0` | **Entry:** `0x40d2f0` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731aa0` | `0x731aa0` | — | [method.md](../FUN_00731aa0_0x731aa0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d2f5` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x40d2f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40d2f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40d2f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x40d301` | **CBRANCH** | `` | `(ram, 0x40d307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x40d303` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x40d305` | **BRANCH** | `` | `(ram, 0x40d316, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x40d30d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x40d313` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x40d313` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 10 | `0x40d316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x8e4c60, 4)` | Integer inequality comparison (!=) |
| 11 | `0x40d316` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x40d31c` | **CBRANCH** | `` | `(ram, 0x40d3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x40d330` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000071, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x40d330` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x40d330` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x40d330` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x40d330` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x40d332` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xff71b340, 4)` | Integer addition |
| | | | | | |
| 19 | `0x40d33f` | **INT_SDIV** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 20 | `0x40d349` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x40d349` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x40d349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x40d34d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x40d353` | **CBRANCH** | `` | `(ram, 0x40d359, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x40d355` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x40d357` | **BRANCH** | `` | `(ram, 0x40d368, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x40d35f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x40d365` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 29 | `0x40d365` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 30 | `0x40d368` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x40d36e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4e1f, 4), (unique, 0x1000005c, 4)` | Signed integer less-than (<) |
| 32 | `0x40d36e` | **CBRANCH** | `` | `(ram, 0x40d3a9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x40d376` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000005c, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 34 | `0x40d376` | **CBRANCH** | `` | `(ram, 0x40d3a9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x40d378` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 36 | `0x40d378` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x40d378` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 38 | `0x40d378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x40d378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x40d37c` | **CBRANCH** | `` | `(ram, 0x40d3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x40d37e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000005c, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x40d385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731aa0, 8), (register, 0x1c, 4)` | Direct function call |
| 43 | `0x40d385` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40d385` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40d385` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40d385` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x40d38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x40d38f` | **CBRANCH** | `` | `(ram, 0x40d3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x40d398` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 50 | `0x40d398` | **INDIRECT** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40d398` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40d398` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40d398` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x40d3a7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x8e4cb4, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 55 | `0x40d3a7` | **CBRANCH** | `` | `(ram, 0x40d3be, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x40d3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (ram, 0x8e4c60, 4)` | Integer inequality comparison (!=) |
| 57 | `0x40d3a9` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x40d3a9` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x40d3a9` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x40d3a9` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x40d3b1` | **CBRANCH** | `` | `(ram, 0x40d330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x40d3b1` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x40d3b7` | **MULTIEQUAL** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4), (ram, 0x8e4c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x40d3b7` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x40d3b7` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40d3b7` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x40d3ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x40d3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x40d3bd` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 70 | `0x40d3bd` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 71 | `0x40d3bd` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 72 | `0x40d3bd` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x40d3c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x40d3c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x40d3c4` | **COPY** | `(ram, 0x8e4c5c, 4)` | `(ram, 0x8e4c5c, 4)` | Direct copy/assignment of a value |
| 76 | `0x40d3c4` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 77 | `0x40d3c4` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 78 | `0x40d3c4` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |