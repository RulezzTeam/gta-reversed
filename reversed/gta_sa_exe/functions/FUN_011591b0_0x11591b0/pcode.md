# P-code Listing: `FUN_011591b0`

> **Function:** `FUN_011591b0` | **Entry:** `0x11591b0` | **Total ops:** 42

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
| 0 | `0x11591b0` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11591b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e44, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x11591b7` | **CBRANCH** | `` | `(ram, 0x1159204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11591be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422f70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x11591c0` | **CBRANCH** | `` | `(ram, 0x11591f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11591cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11591cd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11591d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x11591d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x11591d0` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x11591d0` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x11591d0` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x11591d0` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x11591d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x11591d5` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x7100, 4), (ram, 0x1422f70, 4)` | Integer addition |
| 15 | `0x11591d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x11591d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x11591d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x11591db` | **CBRANCH** | `` | `(ram, 0x11591ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11591de` | **CALLIND** | `` | `(unique, 0x1000001f, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x11591de` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11591de` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11591de` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11591de` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x11591e5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x11591e6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 26 | `0x11591eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x1422f14, 4)` | Signed integer less-than (<) |
| 27 | `0x11591eb` | **CBRANCH** | `` | `(ram, 0x11591d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x11591f0` | **COPY** | `(ram, 0x1421e44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x11591f0` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4), (ram, 0x1422f70...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x11591f0` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x11591fa` | **COPY** | `(ram, 0x1422f14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1159204` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x1159204` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1159204` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1159204` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1159204` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1159206` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x1159206` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 39 | `0x1159206` | **COPY** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4)` | Direct copy/assignment of a value |
| 40 | `0x1159206` | **COPY** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4)` | Direct copy/assignment of a value |
| 41 | `0x1159206` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |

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