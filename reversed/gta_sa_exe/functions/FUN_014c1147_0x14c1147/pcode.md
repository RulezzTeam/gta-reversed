# P-code Listing: `FUN_014c1147`

> **Function:** `FUN_014c1147` | **Entry:** `0x14c1147` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1d21` | `0x14c1d21` | — | [method.md](../FUN_014c1d21_0x14c1d21/method.md) | No |
| `?` | `(ram, 0x10006044, 4)` | — | — | Yes |
| `FUN_014c1e2c` | `0x14c1e2c` | — | [method.md](../FUN_014c1e2c_0x14c1e2c/method.md) | No |
| `?` | `(ram, 0x10006040, 4)` | — | — | Yes |
| `FUN_014c11b9` | `0x14c11b9` | — | [method.md](../FUN_014c11b9_0x14c11b9/method.md) | No |
| `?` | `(ram, 0x1000603c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1148` | **CALL** | `` | `(ram, 0x14c1d21, 8)` | Direct function call |
| 1 | `0x14c1148` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c1148` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c1148` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1148` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x14c114d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006044, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x14c114d` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c114d` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c114d` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c114d` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c1153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14c115b` | **CBRANCH** | `` | `(ram, 0x14c1197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14c1161` | **CALL** | `(unique, 0x1000005d, 4)` | `(ram, 0x14c1e2c, 8), (const, 0x1, 4), (const, 0x74, 4)` | Direct function call |
| 13 | `0x14c1161` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c1161` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1161` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c1161` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c1161` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c1169` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x14c116c` | **CBRANCH** | `` | `(ram, 0x14c1197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14c1175` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006040, 4), (ram, 0x10007068, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 21 | `0x14c1175` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1175` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1175` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c1175` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14c117b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14c117d` | **CBRANCH** | `` | `(ram, 0x14c1197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14c1180` | **CALL** | `` | `(ram, 0x14c11b9, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x14c1180` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1180` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1180` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1180` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14c1186` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000603c, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x14c1186` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c1186` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c1186` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c1186` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x14c118c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 38 | `0x14c118c` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c118c` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c118c` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c118c` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c118c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x14c1192` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x14c1192` | **INDIRECT** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1192` | **INDIRECT** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c1192` | **INDIRECT** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c1192` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14c1194` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x14c1196` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x14c1196` | **COPY** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4)` | Direct copy/assignment of a value |
| 51 | `0x14c1196` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 52 | `0x14c1196` | **COPY** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4)` | Direct copy/assignment of a value |
| 53 | `0x14c1196` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14c1197` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14c1197` | **MULTIEQUAL** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4), (ram, 0x1000603c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c1197` | **MULTIEQUAL** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4), (ram, 0x10006040, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c1197` | **MULTIEQUAL** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4), (ram, 0x10006044, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c1197` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(register, 0x0, 4), (ram, 0x10007068, 4), (ram, 0x1000706...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c119a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x14c119a` | **COPY** | `(ram, 0x1000603c, 4)` | `(ram, 0x1000603c, 4)` | Direct copy/assignment of a value |
| 61 | `0x14c119a` | **COPY** | `(ram, 0x10006040, 4)` | `(ram, 0x10006040, 4)` | Direct copy/assignment of a value |
| 62 | `0x14c119a` | **COPY** | `(ram, 0x10006044, 4)` | `(ram, 0x10006044, 4)` | Direct copy/assignment of a value |
| 63 | `0x14c119a` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |