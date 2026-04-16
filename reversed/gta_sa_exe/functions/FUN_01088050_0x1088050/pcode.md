# P-code Listing: `FUN_01088050`

> **Function:** `FUN_01088050` | **Entry:** `0x1088050` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088080` | `0x1088080` | — | [method.md](../FUN_01088080_0x1088080/method.md) | No |
| `FUN_01088090` | `0x1088090` | — | [method.md](../FUN_01088090_0x1088090/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088080, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1088058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x108805a` | **CBRANCH** | `` | `(ram, 0x1088063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x108805c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1480928, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1088061` | **BRANCH** | `` | `(ram, 0x1088075, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1088063` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088090, 8)` | Direct function call |
| | | | | | |
| 6 | `0x1088068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x108806a` | **CBRANCH** | `` | `(ram, 0x1088073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x108806c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1482258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1088071` | **BRANCH** | `` | `(ram, 0x1088075, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x1088073` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1088075` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1088076` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |