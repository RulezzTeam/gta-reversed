# P-code Listing: `FUN_00632dd0`

> **Function:** `FUN_00632dd0` | **Entry:** `0x632dd0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00632c10` | `0x632c10` | — | [method.md](../FUN_00632c10_0x632c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632dd2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x632dd4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc178f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x632de0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x632de0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x632de2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x632de2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x632de2` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xc17898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x632de9` | **CALL** | `` | `(ram, 0x632c10, 8)` | Direct function call |
| | | | | | |
| 8 | `0x632dee` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x632df1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x632df8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000019, 4), (const, 0xc188f0, 4)` | Signed integer less-than (<) |
| 11 | `0x632df8` | **CBRANCH** | `` | `(ram, 0x632de0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x632df8` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x632dfc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |