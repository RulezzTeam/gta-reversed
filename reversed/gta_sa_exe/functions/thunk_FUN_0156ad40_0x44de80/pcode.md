# P-code Listing: `thunk_FUN_0156ad40`

> **Function:** `thunk_FUN_0156ad40` | **Entry:** `0x44de80` | **Total ops:** 25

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ad44` | **COPY** | `(ram, 0x96ef88, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ad49` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156ad4c` | **COPY** | `(ram, 0x96f031, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156ad53` | **COPY** | `(ram, 0x96ef80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156ad58` | **COPY** | `(ram, 0x96eab8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156ad62` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x3548, 4)` | Integer addition |
| 6 | `0x156ad62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x156ad62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156ad6b` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156ad6d` | **CBRANCH** | `` | `(ram, 0x156ad7f, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 10 | `0x156ad6d` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x156ad6d` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x156ad70` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x156ad76` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3548, 4)` | Integer addition |
| 14 | `0x156ad76` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x156ad76` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 16 | `0x156ad76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x156ad76` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156ad7f` | **COPY** | `(ram, 0x96ef84, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x156ad80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x156ad80` | **COPY** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4)` | Direct copy/assignment of a value |
| 21 | `0x156ad80` | **COPY** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |
| 22 | `0x156ad80` | **COPY** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4)` | Direct copy/assignment of a value |
| 23 | `0x156ad80` | **COPY** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4)` | Direct copy/assignment of a value |
| 24 | `0x156ad80` | **COPY** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |