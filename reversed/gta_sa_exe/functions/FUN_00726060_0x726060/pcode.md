# P-code Listing: `FUN_00726060`

> **Function:** `FUN_00726060` | **Entry:** `0x726060` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00725c00` | `0x725c00` | — | [method.md](../FUN_00725c00_0x725c00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726061` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7f158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x726066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4)` | Load value from memory address |
| 2 | `0x726066` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x726066` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x726066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x726066` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x726069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x72606b` | **CBRANCH** | `` | `(ram, 0x726074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x72606f` | **CALL** | `` | `(ram, 0x725c00, 8)` | Direct function call |
| 9 | `0x72606f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x726074` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x726074` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x72607d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000002f, 4), (const, 0xc7f858, 4)` | Signed integer less-than (<) |
| 13 | `0x72607d` | **CBRANCH** | `` | `(ram, 0x726066, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72607d` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x726088` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x726088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x726088` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x726088` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x726088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x72608f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x72608f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |