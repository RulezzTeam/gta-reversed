# P-code Listing: `FUN_0082acbd`

> **Function:** `FUN_0082acbd` | **Entry:** `0x82acbd` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580e0` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| LPCRITICAL_SECTION * | LPCRITICAL_SECTION | — |
| typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82acc5` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x82accb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x82accb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x82accd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x82accf` | **CBRANCH** | `` | `(ram, 0x82ace4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82acd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x82acd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x82acd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82acd5` | **CBRANCH** | `` | `(ram, 0x82ace4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82acd8` | **CALL** | `` | `(ram, 0x8580e0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x82acdb` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x82acdb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 12 | `0x82ace4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x82aced` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8e32df, 4), (unique, 0x10000069, 4)` | Signed integer less-than (<) |
| 14 | `0x82aced` | **CBRANCH** | `` | `(ram, 0x82accb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 15 | `0x82aced` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x82acef` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x82acf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x82acf5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x82acf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x82acf9` | **CBRANCH** | `` | `(ram, 0x82ad04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82acfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x82acfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 23 | `0x82acfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x82acff` | **CBRANCH** | `` | `(ram, 0x82ad04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82ad02` | **CALL** | `` | `(ram, 0x8580e0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x82ad04` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x82ad0d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000006d, 4), (const, 0x8e32e0, 4)` | Signed integer less-than (<) |
| 28 | `0x82ad0d` | **CBRANCH** | `` | `(ram, 0x82acf5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 29 | `0x82ad0d` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82ad11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |