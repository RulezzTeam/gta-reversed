# P-code Listing: `__shift`

> **Function:** `__shift` | **Entry:** `0x826b7e` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826b7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x826b83` | **CBRANCH** | `` | `(ram, 0x826b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x826b86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x826b8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x826b8e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x826b91` | **CALL** | `` | `(ram, 0x822a20, 8), (register, 0x18, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 6 | `0x826b9a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |