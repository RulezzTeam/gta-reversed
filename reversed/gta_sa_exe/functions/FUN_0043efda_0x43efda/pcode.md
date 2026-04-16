# P-code Listing: `FUN_0043efda`

> **Function:** `FUN_0043efda` | **Entry:** `0x43efda` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__strnicmp` | `0x835ac7` | — | [method.md](../strnicmp_0x835ac7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43efda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x43efda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x43efdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x43efdf` | **CBRANCH** | `` | `(ram, 0x43f034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x43efe3` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x43efe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x43efe6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x43efe6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x43efe6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x43efe6` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x43efe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x43efe9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x43efe9` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x43efe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x43efe9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43efed` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 16 | `0x43efee` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x43eff1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x43eff3` | **CBRANCH** | `` | `(ram, 0x43f030, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 19 | `0x43eff3` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x43eff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x43eff7` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 22 | `0x43eff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x43eff7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x43eff9` | **CBRANCH** | `` | `(ram, 0x43f030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43eff9` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43effb` | **INT_ZEXT** | `(register, 0x4, 2)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x43f003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x43f003` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 29 | `0x43f003` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x43f009` | **INT_AND** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Bitwise AND |
| | | | | | |
| 31 | `0x43f00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (register, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x43f00e` | **CBRANCH** | `` | `(ram, 0x43f030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x43f00e` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x43f010` | **INT_AND** | `(unique, 0xae000, 1)` | `(stack, 0x1c, 1), (register, 0x8, 1)` | Bitwise AND |
| 35 | `0x43f010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x43f010` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x43f014` | **CBRANCH** | `` | `(ram, 0x43f030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x43f014` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x43f01e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (register, 0x0, 4), (stack, 0x14, 4),...` | Direct function call |
| 40 | `0x43f01e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x43f026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x43f028` | **CBRANCH** | `` | `(ram, 0x43f03c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x43f028` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x43f030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x43f030` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x43f030` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x43f032` | **CBRANCH** | `` | `(ram, 0x43efe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x43f034` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x43f037` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x43f03b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x43f03b` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x43f03d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x43f042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x43f042` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |