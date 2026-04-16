# P-code Listing: `FUN_0076fa94`

> **Function:** `FUN_0076fa94` | **Entry:** `0x76fa94` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076fa58` | `0x76fa58` | — | [method.md](../FUN_0076fa58_0x76fa58/method.md) | No |
| `?` | `0x858154` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76fa9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa58, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x76faa0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x76faa0` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x76faa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x76faa0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76faa3` | **BRANCH** | `` | `(ram, 0x76fab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x76faa9` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x76faa9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x76faab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858154, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 9 | `0x76fab1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x76fab3` | **CBRANCH** | `` | `(ram, 0x76fac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x76fab5` | **LOAD** | `(unique, 0x10000041, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x76fab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x76fab5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76fab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x76fab8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x76faba` | **CBRANCH** | `` | `(ram, 0x76faa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76fabe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x76fabe` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76fabf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x76fabf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |