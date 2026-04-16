# P-code Listing: `__lock`

> **Function:** `__lock` | **Entry:** `0x82adbe` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082ad3f` | `0x82ad3f` | — | [method.md](../FUN_0082ad3f_0x82ad3f/method.md) | No |
| `__amsg_exit` | `0x8244d1` | — | [method.md](../amsg_exit_0x8244d1/method.md) | No |
| `?` | `0x8580ec` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82adc5` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x82adc5` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 2 | `0x82adc5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x82adcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x82adcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x82adcf` | **CBRANCH** | `` | `(ram, 0x82ade4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82add2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82ad3f, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x82add7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x82adda` | **CBRANCH** | `` | `(ram, 0x82ade4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82adde` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x11, 4)` | Direct function call |
| | | | | | |
| 10 | `0x82ade4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x82ade6` | **CALL** | `` | `(ram, 0x8580ec, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x82adee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |