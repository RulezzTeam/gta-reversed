# P-code Listing: `FUN_0059f400`

> **Function:** `FUN_0059f400` | **Entry:** `0x59f400` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005523c0` | `0x5523c0` | — | [method.md](../FUN_005523c0_0x5523c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f405` | **CALL** | `(unique, 0x1000001a, 4)` | `(ram, 0x5523c0, 8), (const, 0xc, 4)` | Direct function call |
| 1 | `0x59f405` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x59f405` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59f40d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x59f40f` | **CBRANCH** | `` | `(ram, 0x59f415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59f411` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 6 | `0x59f411` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x59f413` | **BRANCH** | `` | `(ram, 0x59f417, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x59f415` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x59f417` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 10 | `0x59f417` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x59f417` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x59f417` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x59f417` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x59f417` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59f41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x59f41d` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x59f41d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x59f42a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 19 | `0x59f42a` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x59f42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x59f42a` | **CAST** | `(unique, 0x10000022, 4)` | `(ram, 0xb9accc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x59f433` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9accc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x59f436` | **CBRANCH** | `` | `(ram, 0x59f43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x59f438` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x59f438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x59f438` | **CAST** | `(unique, 0x10000026, 4)` | `(ram, 0xb9accc, 4)` | Type cast without changing bit representation |
| 27 | `0x59f438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59f43b` | **COPY** | `(ram, 0xb9accc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x59f440` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x59f440` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |