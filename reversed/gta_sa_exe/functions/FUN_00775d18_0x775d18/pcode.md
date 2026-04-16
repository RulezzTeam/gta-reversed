# P-code Listing: `FUN_00775d18`

> **Function:** `FUN_00775d18` | **Entry:** `0x775d18` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0077429f` | `0x77429f` | — | [method.md](../FUN_0077429f_0x77429f/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x775d22` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x775d2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x775d31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x775d37` | **CBRANCH** | `` | `(ram, 0x775d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x775d39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x775d47` | **CALL** | `` | `(ram, 0x77429f, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x775d4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x775d4e` | **CBRANCH** | `` | `(ram, 0x775d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x775d54` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x10000065, 4)` | Integer subtraction |
| 9 | `0x775d54` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x775d54` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x775d57` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x775d57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000061, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x775d5a` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x1c, 4), (unique, 0x10000069, 4)` | Integer addition |
| 14 | `0x775d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x775d5a` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 16 | `0x775d5a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x775d60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 18 | `0x775d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x775d67` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x775d67` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x775d67` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 22 | `0x775d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 23 | `0x775d67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x775d6a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x775d6d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x775d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x775d6e` | **CBRANCH** | `` | `(ram, 0x775d57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x775d74` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x775d74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 30 | `0x775d7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |