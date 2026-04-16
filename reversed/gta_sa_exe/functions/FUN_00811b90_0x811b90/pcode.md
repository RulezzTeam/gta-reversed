# P-code Listing: `FUN_00811b90`

> **Function:** `FUN_00811b90` | **Entry:** `0x811b90` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `FUN_00816270` | `0x816270` | — | [method.md](../FUN_00816270_0x816270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x811b90` | **COPY** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x811b95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x811b9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 3 | `0x811b9d` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x811b9d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x811b9d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x811ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x811ba7` | **CBRANCH** | `` | `(ram, 0x811bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x811baa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x811baa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x811baa` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x811bb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x811bb2` | **CBRANCH** | `` | `(ram, 0x811bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x811bbe` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(ram, 0xc9ab88, 4), (stack, 0xc, 4)` | Integer addition |
| 14 | `0x811bbe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x811bc1` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(ram, 0xc9ab88, 4), (stack, 0xc, 4)` | Integer addition |
| 16 | `0x811bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x811bc1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x811bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x811bc6` | **CBRANCH** | `` | `(ram, 0x811bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x811bc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x816270, 8), (stack, 0xc, 4)` | Direct function call |
| 21 | `0x811bc9` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x811bc9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x811bc9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x811bd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x811bd3` | **CBRANCH** | `` | `(ram, 0x811bdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x811bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x811bd5` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x811bdb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4)` | Direct copy/assignment of a value |
| 29 | `0x811bdb` | **MULTIEQUAL** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (ram, 0xc9ab88, 4), (ram, 0xc9ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x811bdf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x811bdf` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |