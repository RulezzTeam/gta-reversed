# P-code Listing: `FUN_00616420`

> **Function:** `FUN_00616420` | **Entry:** `0x616420` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00614670` | `0x614670` | — | [method.md](../FUN_00614670_0x614670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x616427` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x61642a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x61642c` | **CBRANCH** | `` | `(ram, 0x61646c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x616431` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| 5 | `0x616431` | **COPY** | `(unique, 0x10000042, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x616437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x616437` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000042, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x616437` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x616437` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x616437` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x616437` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x61643a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x61643a` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x61643a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x61643a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x61643e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x61643f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 18 | `0x616445` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x616447` | **CBRANCH** | `` | `(ram, 0x616467, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 20 | `0x616447` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x616449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x61644b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 23 | `0x61644b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x61644d` | **CBRANCH** | `` | `(ram, 0x616467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x61644d` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x61644f` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x13c, 4)` | Integer addition |
| 27 | `0x61644f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x61644f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 29 | `0x61644f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x616456` | **CBRANCH** | `` | `(ram, 0x616467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x616456` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x616459` | **CALL** | `` | `(ram, 0x614670, 8), (register, 0x0, 4)` | Direct function call |
| 33 | `0x616459` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x616464` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x616467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x616467` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x616467` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x616469` | **CBRANCH** | `` | `(ram, 0x616437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x61646c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x61646d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x61646d` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |