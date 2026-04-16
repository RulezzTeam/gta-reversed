# P-code Listing: `FUN_00538860`

> **Function:** `FUN_00538860` | **Entry:** `0x538860` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00744fb0` | `0x744fb0` | — | [method.md](../FUN_00744fb0_0x744fb0/method.md) | No |
| `FUN_00836f1e` | `0x836f1e` | — | [method.md](../FUN_00836f1e_0x836f1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| LPCSTR * | LPCSTR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538860` | **CALL** | `(unique, 0x1000001a, 4)` | `(ram, 0x744fb0, 8)` | Direct function call |
| 1 | `0x538860` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x538865` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb71a60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x538870` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x538870` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x538870` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x538872` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x538873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001e, 4), (unique, 0x17...` | Store value to memory address |
| 8 | `0x538873` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x538875` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x538875` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 11 | `0x538875` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x538876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x538878` | **CBRANCH** | `` | `(ram, 0x538870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x53887f` | **CALL** | `` | `(ram, 0x836f1e, 8), (unique, 0x10000016, 4)` | Direct function call |
| 15 | `0x53887f` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xb71a60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x538885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |