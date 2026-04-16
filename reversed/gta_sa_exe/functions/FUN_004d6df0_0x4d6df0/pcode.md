# P-code Listing: `FUN_004d6df0`

> **Function:** `FUN_004d6df0` | **Entry:** `0x4d6df0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8960` | `0x4d8960` | — | [method.md](../FUN_004d8960_0x4d8960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6df6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4d6dfc` | **CBRANCH** | `` | `(ram, 0x4d6e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d6e03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4d6e05` | **CBRANCH** | `` | `(ram, 0x4d6e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4d6e0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6831, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4d6e0e` | **CBRANCH** | `` | `(ram, 0x4d6e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d6e10` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x4d6e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4d6e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d6e17` | **BRANCH** | `` | `(ram, 0x4d6e21, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x4d6e19` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d6e21` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4d6e27` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x4d6e27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4d6e27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4d6e34` | **CALL** | `` | `(ram, 0x4d8960, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 16 | `0x4d6e34` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d6e34` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d6e34` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4d6e3b` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x4d6e3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4d6e3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4d6e48` | **CALL** | `` | `(ram, 0x4d8960, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 23 | `0x4d6e48` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d6e48` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d6e48` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4d6e50` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x4d6e50` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 28 | `0x4d6e50` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 29 | `0x4d6e50` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |