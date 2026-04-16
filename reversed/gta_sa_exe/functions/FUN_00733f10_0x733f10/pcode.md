# P-code Listing: `FUN_00733f10`

> **Function:** `FUN_00733f10` | **Entry:** `0x733f10` | **Total ops:** 72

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733eca` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x1000006b, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x733eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x733eca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 3 | `0x733eca` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(unique, 0x1000006f, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x733eca` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(unique, 0x10000067, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x733eca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000006b, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x733eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x733ed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc880e8, 4), (unique, 0x100000b3, 4)` | Integer inequality comparison (!=) |
| 8 | `0x733ed6` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc880c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x733ed6` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x733edc` | **CBRANCH** | `` | `(ram, 0x733ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x733ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x733ee0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x733ee0` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x733ee0` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x733ee0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x733ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x733ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x733ee7` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x733ee7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 20 | `0x733ee7` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x733ee7` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x733ee7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x733ee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x733ee7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x733eea` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x733eea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x733eea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x733ef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000bf, 4)` | Integer inequality comparison (!=) |
| 29 | `0x733ef0` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc880c8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x733ef0` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x733ef6` | **CBRANCH** | `` | `(ram, 0x733ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x733ef6` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x733ef8` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x733ef8` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x733ef8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x733f01` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x733f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x733f01` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x733f01` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x733f01` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x733f01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x733f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x733f08` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x733f08` | **COPY** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4)` | Direct copy/assignment of a value |
| 45 | `0x733f08` | **COPY** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4)` | Direct copy/assignment of a value |
| 46 | `0x733f08` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x733f17` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000063, 4), (unique, 0x100000a3, 4)` | Integer inequality comparison (!=) |
| 48 | `0x733f17` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc88120, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x733f17` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x733f1d` | **CBRANCH** | `` | `(ram, 0x733f38, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 51 | `0x733f1d` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x733f1d` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x1000009f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x733f1d` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x733f1d` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x733f1d` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x733f1d` | **COPY** | `(unique, 0x1000009f, 4)` | `(ram, 0xc88140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x733f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x733f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x733f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x733f27` | **LOAD** | `(unique, 0x100000a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x733f27` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 62 | `0x733f27` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(unique, 0x1000006f, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x733f27` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(unique, 0x10000067, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x733f27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000006b, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x733f27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000005f, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x733f27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x733f27` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x733f2a` | **LOAD** | `(unique, 0x100000ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x733f2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x733f2a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x733f39` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0xc880e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |