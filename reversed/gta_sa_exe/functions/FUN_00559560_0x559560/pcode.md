# P-code Listing: `FUN_00559560`

> **Function:** `FUN_00559560` | **Entry:** `0x559560` | **Total ops:** 14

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559567` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3b, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x559567` | **CBRANCH** | `` | `(ram, 0x559582, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x559569` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x559573` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x3c, 4)` | Unsigned integer division |
| | | | | | |
| 4 | `0x55957e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 5 | `0x55957e` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(register, 0x8, 4), (const, 0xffffffc4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x559580` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x559582` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x559582` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x559584` | **CBRANCH** | `` | `(ram, 0x559588, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x559586` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 11 | `0x559588` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 12 | `0x559588` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x55958a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |