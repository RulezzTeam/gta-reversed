# P-code Listing: `FUN_004027cd`

> **Function:** `FUN_004027cd` | **Entry:** `0x4027cd` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e763, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e775, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4027d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x4027d1` | **INT_AND** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x4027d5` | **CBRANCH** | `` | `(ram, 0x4027ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4027d5` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4027d9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e763, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x4027d9` | **INDIRECT** | `(ram, 0xc9e763, 4)` | `(ram, 0xc9e763, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4027d9` | **INDIRECT** | `(ram, 0xc9e775, 4)` | `(ram, 0xc9e775, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4027d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4027d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000066, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4027df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4027e2` | **CBRANCH** | `` | `(ram, 0x4027ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4027ea` | **MULTIEQUAL** | `(ram, 0xc9e763, 4)` | `(ram, 0xc9e763, 4), (ram, 0xc9e763, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4027ea` | **MULTIEQUAL** | `(ram, 0xc9e775, 4)` | `(ram, 0xc9e775, 4), (ram, 0xc9e775, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4027ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4027ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000066, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4027ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4027ed` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x4027f1` | **CBRANCH** | `` | `(ram, 0x402804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4027f5` | **CALLIND** | `` | `(ram, 0xc9e775, 4), (register, 0x8, 4), (stack, 0xfffffff...` | Indirect (virtual/computed) function call |
| 19 | `0x4027f5` | **INDIRECT** | `(ram, 0xc9e763, 4)` | `(ram, 0xc9e763, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4027f5` | **INDIRECT** | `(ram, 0xc9e775, 4)` | `(ram, 0xc9e775, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x402805` | **MULTIEQUAL** | `(ram, 0xc9e763, 4)` | `(ram, 0xc9e763, 4), (ram, 0xc9e763, 4), (ram, 0xc9e763, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x402805` | **MULTIEQUAL** | `(ram, 0xc9e775, 4)` | `(ram, 0xc9e775, 4), (ram, 0xc9e775, 4), (ram, 0xc9e775, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x402806` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 24 | `0x402806` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 25 | `0x402806` | **COPY** | `(ram, 0xc9e763, 4)` | `(ram, 0xc9e763, 4)` | Direct copy/assignment of a value |
| 26 | `0x402806` | **COPY** | `(ram, 0xc9e775, 4)` | `(ram, 0xc9e775, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |