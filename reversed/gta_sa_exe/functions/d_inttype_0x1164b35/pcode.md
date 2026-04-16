# P-code Listing: `__d_inttype`

> **Function:** `__d_inttype` | **Entry:** `0x1164b35` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fpclass` | `0x1166637` | — | [method.md](../fpclass_0x1166637/method.md) | No |
| `__frnd` | `0x1166626` | — | [method.md](../frnd_0x1166626/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| double | double | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164b42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166637, 8), (stack, 0x4, 8)` | Direct function call |
| 1 | `0x1164b42` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1164b42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(const, 0x0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1164b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x1164b47` | **INT_AND** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1164b4b` | **CBRANCH** | `` | `(ram, 0x1164b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1164b55` | **CALL** | `(unique, 0x100000b5, 10)` | `(ram, 0x1166626, 8), (stack, 0x4, 8), (stack, 0xfffffffff...` | Direct function call |
| 7 | `0x1164b55` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1164b55` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1164b5a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 10 | `0x1164b65` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (stack, 0x4, 8)` | Floating-point equality comparison |
| | | | | | |
| 11 | `0x1164b6c` | **CBRANCH** | `` | `(ram, 0x1164b9f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1164b72` | **FLOAT_DIV** | `(unique, 0x1000009c, 8)` | `(stack, 0x4, 8), (ram, 0x1543260, 8)` | Floating-point division |
| | | | | | |
| 13 | `0x1164b82` | **CALL** | `(unique, 0x100000bf, 10)` | `(ram, 0x1166626, 8)` | Direct function call |
| 14 | `0x1164b82` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1164b82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x1000009c, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1164b82` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1164b87` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 18 | `0x1164b8a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| | | | | | |
| 19 | `0x1164b93` | **CBRANCH** | `` | `(ram, 0x1164b9a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1164b97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1164b99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x1164b99` | **COPY** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1164b9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1164b9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x1164b9e` | **COPY** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1164b9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x1164b9f` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1164ba2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x1164ba2` | **COPY** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |