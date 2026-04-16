# P-code Listing: `FUN_00719610`

> **Function:** `FUN_00719610` | **Entry:** `0x719610` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x719619` | **CBRANCH** | `` | `(ram, 0x71963c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71961b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x71961c` | **CBRANCH** | `` | `(ram, 0x71962f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x71961e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x71961f` | **CBRANCH** | `` | `(ram, 0x719649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x719621` | **COPY** | `(ram, 0xc71a79, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x719627` | **COPY** | `(ram, 0xc71a7a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x71962e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x71962e` | **COPY** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1)` | Direct copy/assignment of a value |
| 10 | `0x71962e` | **COPY** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71962f` | **COPY** | `(ram, 0xc71a79, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x719635` | **COPY** | `(ram, 0xc71a7a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x71963b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x71963b` | **COPY** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1)` | Direct copy/assignment of a value |
| 15 | `0x71963b` | **COPY** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x71963c` | **COPY** | `(ram, 0xc71a79, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x719643` | **COPY** | `(ram, 0xc71a7a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x719649` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x719649` | **COPY** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1)` | Direct copy/assignment of a value |
| 20 | `0x719649` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x719649` | **COPY** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1)` | Direct copy/assignment of a value |
| 22 | `0x719649` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |