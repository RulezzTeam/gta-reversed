# P-code Listing: `_getenv`

> **Function:** `_getenv` | **Entry:** `0x12ad149` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___wtomb_environ` | `0x12ad40f` | — | [method.md](../wtomb_environ_0x12ad40f/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__mbsnbicoll` | `0x12ad3d0` | — | [method.md](../mbsnbicoll_0x12ad3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int * | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14256a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ad157` | **CBRANCH** | `` | `(ram, 0x12ad15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12ad159` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ad15c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x12ad15c` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 5 | `0x12ad15c` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 6 | `0x12ad15c` | **COPY** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12ad15d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422814, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12ad161` | **CBRANCH** | `` | `(ram, 0x12ad17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12ad163` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x142281c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x12ad169` | **CBRANCH** | `` | `(ram, 0x12ad1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12ad16b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad40f, 8)` | Direct function call |
| 12 | `0x12ad16b` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12ad16b` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12ad16b` | **INDIRECT** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x12ad170` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x12ad172` | **CBRANCH** | `` | `(ram, 0x12ad1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12ad17a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422814, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x12ad17c` | **CBRANCH** | `` | `(ram, 0x12ad1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12ad17e` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12ad17e` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12ad17e` | **MULTIEQUAL** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (ram, 0x14256a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x12ad17e` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12ad182` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x12ad184` | **CBRANCH** | `` | `(ram, 0x12ad1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12ad187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 26 | `0x12ad187` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12ad187` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12ad187` | **INDIRECT** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x12ad18f` | **BRANCH** | `` | `(ram, 0x12ad1b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x12ad192` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x12ad192` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12ad192` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12ad192` | **INDIRECT** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x12ad19a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 35 | `0x12ad19a` | **CBRANCH** | `` | `(ram, 0x12ad1b3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x12ad19c` | **LOAD** | `(unique, 0x1000007f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x12ad19c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x12ad19e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x12ad19e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x12ad19e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x12ad1a2` | **CBRANCH** | `` | `(ram, 0x12ad1b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x12ad1a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad3d0, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 43 | `0x12ad1a7` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12ad1a7` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12ad1a7` | **INDIRECT** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12ad1a7` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x12ad1af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x12ad1b1` | **CBRANCH** | `` | `(ram, 0x12ad1c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12ad1b3` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4), (ram, 0x1422814...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x12ad1b3` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x12ad1b3` | **MULTIEQUAL** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (ram, 0x14256a8, 4), (ram, 0x14256a8...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x12ad1b3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x12ad1b6` | **LOAD** | `(unique, 0x1000007b, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 54 | `0x12ad1b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x12ad1b6` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x12ad1b6` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x12ad1b6` | **MULTIEQUAL** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (ram, 0x14256a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x12ad1b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x12ad1b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x12ad1ba` | **CBRANCH** | `` | `(ram, 0x12ad191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x12ad1bc` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4), (ram, 0x1422814...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x12ad1bc` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x12ad1bc` | **MULTIEQUAL** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4), (ram, 0x14256a8, 4), (ram, 0x14256a8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x12ad1be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x12ad1be` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 66 | `0x12ad1be` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 67 | `0x12ad1be` | **COPY** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4)` | Direct copy/assignment of a value |
| 68 | `0x12ad1be` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x12ad1c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x12ad1c1` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 71 | `0x12ad1c1` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 72 | `0x12ad1c1` | **COPY** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4)` | Direct copy/assignment of a value |
| 73 | `0x12ad1c1` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 74 | `0x12ad1c1` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 75 | `0x12ad1c1` | **COPY** | `(ram, 0x14256a8, 4)` | `(ram, 0x14256a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x12ad1c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 77 | `0x12ad1c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x12ad1c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x12ad1c4` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 80 | `0x12ad1c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |