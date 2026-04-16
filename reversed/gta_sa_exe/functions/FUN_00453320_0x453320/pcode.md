# P-code Listing: `FUN_00453320`

> **Function:** `FUN_00453320` | **Entry:** `0x453320` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00453060` | `0x453060` | — | [method.md](../FUN_00453060_0x453060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x453325` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x453325` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x453327` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x453329` | **CBRANCH** | `` | `(ram, 0x45336d, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x453329` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x453329` | **MULTIEQUAL** | `(unique, 0x1000002f, 2)` | `(unique, 0x10000033, 2), (unique, 0x10000035, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x453329` | **MULTIEQUAL** | `(unique, 0x10000031, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000031, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x453329` | **COPY** | `(unique, 0x10000033, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x453340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002a, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x453342` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 10 | `0x453342` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x453342` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000002f, 2)` | Integer inequality comparison (!=) |
| 12 | `0x453342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x453346` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x453346` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x453346` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x453349` | **CBRANCH** | `` | `(ram, 0x453367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x453349` | **COPY** | `(unique, 0x10000035, 2)` | `(unique, 0x1000002f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x45334b` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 19 | `0x45334b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x45334b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x45334b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x45334b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x45334f` | **CBRANCH** | `` | `(ram, 0x453367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x45334f` | **COPY** | `(unique, 0x10000037, 2)` | `(unique, 0x1000002f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x453354` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 26 | `0x453354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x453354` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000031, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x453354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x453358` | **CALL** | `` | `(ram, 0x453060, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 30 | `0x453358` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x453364` | **COPY** | `(unique, 0x10000039, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x45336d` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000031, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x45336e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x45336e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |