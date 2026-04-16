# P-code Listing: `FUN_007f5800`

> **Function:** `FUN_007f5800` | **Entry:** `0x7f5800` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5802` | **COPY** | `(ram, 0xc97b98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f5807` | **COPY** | `(ram, 0xc97b9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f580c` | **COPY** | `(ram, 0xc97ba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f5811` | **COPY** | `(ram, 0xc97ba4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f581b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97b94, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x7f581c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x7f5824` | **CBRANCH** | `` | `(ram, 0x7f5830, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7f5826` | **COPY** | `(ram, 0xc97b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7f5830` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x7f5830` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f5830` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(register, 0x0, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f5830` | **COPY** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f5830` | **COPY** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f5830` | **COPY** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7f5830` | **COPY** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |