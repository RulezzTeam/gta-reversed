# P-code Listing: `FUN_011572f0`

> **Function:** `FUN_011572f0` | **Entry:** `0x11572f0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011599b0` | `0x11599b0` | — | [method.md](../FUN_011599b0_0x11599b0/method.md) | No |
| `FUN_011591b0` | `0x11591b0` | — | [method.md](../FUN_011591b0_0x11591b0/method.md) | No |
| `FUN_01158500` | `0x1158500` | — | [method.md](../FUN_01158500_0x1158500/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11572f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cac8c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11572f8` | **CBRANCH** | `` | `(ram, 0x11572ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11572fa` | **CALL** | `` | `(ram, 0x11599b0, 8)` | Direct function call |
| 3 | `0x11572fa` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x11572fa` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11572fa` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11572ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cac8c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1157302` | **CBRANCH** | `` | `(ram, 0x1157309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1157304` | **CALL** | `` | `(ram, 0x11591b0, 8)` | Direct function call |
| 9 | `0x1157304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x1157304` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1157304` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1157309` | **CALL** | `` | `(ram, 0x1158500, 8)` | Direct function call |
| 13 | `0x1157309` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x1157309` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1157309` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |