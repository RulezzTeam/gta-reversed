# P-code Listing: `FUN_01158500`

> **Function:** `FUN_01158500` | **Entry:** `0x1158500` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000001f, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158500` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1158505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1158507` | **CBRANCH** | `` | `(ram, 0x1158554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115850e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1158510` | **CBRANCH** | `` | `(ram, 0x1158540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115851b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115851d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1158520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1158520` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1158520` | **MULTIEQUAL** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (ram, 0x1421e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1158520` | **MULTIEQUAL** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (ram, 0x1421e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1158520` | **MULTIEQUAL** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (ram, 0x1421e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1158520` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1158525` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x1158525` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x7100, 4), (ram, 0x1421e38, 4)` | Integer addition |
| 15 | `0x1158525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x1158525` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1158529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x115852b` | **CBRANCH** | `` | `(ram, 0x115853d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x115852e` | **CALLIND** | `` | `(unique, 0x1000001f, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x115852e` | **INDIRECT** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115852e` | **INDIRECT** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115852e` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115852e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1158535` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x1158536` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 26 | `0x115853b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x1421e3c, 4)` | Signed integer less-than (<) |
| 27 | `0x115853b` | **CBRANCH** | `` | `(ram, 0x1158520, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1158540` | **COPY** | `(ram, 0x1421e40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x1158540` | **MULTIEQUAL** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (ram, 0x1421e38, 4), (ram, 0x1421e38...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1158540` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x115854a` | **COPY** | `(ram, 0x1421e3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1158554` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x1158554` | **MULTIEQUAL** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (ram, 0x1421e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1158554` | **MULTIEQUAL** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (ram, 0x1421e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1158554` | **MULTIEQUAL** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (ram, 0x1421e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1158554` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1158556` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x1158556` | **COPY** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4)` | Direct copy/assignment of a value |
| 39 | `0x1158556` | **COPY** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4)` | Direct copy/assignment of a value |
| 40 | `0x1158556` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 41 | `0x1158556` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |