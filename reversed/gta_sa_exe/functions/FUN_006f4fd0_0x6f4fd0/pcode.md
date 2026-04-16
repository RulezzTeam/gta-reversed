# P-code Listing: `FUN_006f4fd0`

> **Function:** `FUN_006f4fd0` | **Entry:** `0x6f4fd0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4fd9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d3978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6f4fde` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f4fe0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6f4fe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x6f4fe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| | | | | | |
| 5 | `0x6f4fec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6f4fee` | **CBRANCH** | `` | `(ram, 0x6f4ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6f4ff0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6f4ff3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x6f4ffa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000038, 4), (const, 0x8d44f4, 4)` | Signed integer less-than (<) |
| 10 | `0x6f4ffa` | **CBRANCH** | `` | `(ram, 0x6f4fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f4ffa` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6f4ffc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 13 | `0x6f4ffc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6f5001` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x6f5001` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |