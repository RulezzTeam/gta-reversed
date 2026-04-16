# P-code Listing: `FUN_005335e0`

> **Function:** `FUN_005335e0` | **Entry:** `0x5335e0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552380` | `0x552380` | — | [method.md](../FUN_00552380_0x552380/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5335e5` | **CALL** | `(unique, 0x10000016, 4)` | `(ram, 0x552380, 8), (const, 0x8, 4)` | Direct function call |
| 1 | `0x5335e5` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5335e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5335ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5335ef` | **CBRANCH** | `` | `(ram, 0x533602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5335f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 6 | `0x5335f5` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x5335f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5335f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x5335f9` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5335f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5335fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 12 | `0x5335fc` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5335fc` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5335ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x5335ff` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x533602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x533609` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x533609` | **INDIRECT** | `(ram, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x53360c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x53360c` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |