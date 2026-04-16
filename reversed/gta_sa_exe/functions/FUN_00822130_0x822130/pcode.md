# P-code Listing: `FUN_00822130`

> **Function:** `FUN_00822130` | **Entry:** `0x822130` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00829b80` | `0x829b80` | — | [method.md](../FUN_00829b80_0x829b80/method.md) | No |
| `FUN_0082218d` | `0x82218d` | — | [method.md](../FUN_0082218d_0x82218d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x822137` | **CBRANCH** | `` | `(ram, 0x82216b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x822145` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x82214a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x822158` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 5 | `0x82215c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x822160` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 7 | `0x822164` | **CBRANCH** | `` | `(ram, 0x82216b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x822166` | **CALL** | `` | `(ram, 0x829b80, 8)` | Direct function call |
| 9 | `0x822166` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x822166` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x822166` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 12 | `0x822166` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x822166` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x822170` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 15 | `0x822173` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 16 | `0x82217b` | **CALL** | `` | `(ram, 0x82218d, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| 17 | `0x82217b` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x82217b` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x822183` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x822183` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 21 | `0x822183` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |