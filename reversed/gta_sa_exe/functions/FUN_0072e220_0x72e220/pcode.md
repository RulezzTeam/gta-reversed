# P-code Listing: `FUN_0072e220`

> **Function:** `FUN_0072e220` | **Entry:** `0x72e220` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074d190` | `0x74d190` | — | [method.md](../FUN_0074d190_0x74d190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x72e221` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x72e22d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x8d607c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 3 | `0x72e22d` | **CBRANCH** | `` | `(ram, 0x72e265, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72e22d` | **COPY** | `(unique, 0x1000003f, 4)` | `(ram, 0x8d607c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x72e230` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003f, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x72e230` | **MULTIEQUAL** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4), (ram, 0x8d607c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x72e23a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8)` | Direct function call |
| 8 | `0x72e23a` | **INDIRECT** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x72e242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x72e244` | **CBRANCH** | `` | `(ram, 0x72e26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x72e247` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74d190, 8)` | Direct function call |
| 12 | `0x72e247` | **INDIRECT** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x72e24c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x72e24e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x72e24e` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x72e24e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x72e24e` | **INDIRECT** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72e24e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x72e251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x72e253` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x72e253` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x72e253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x72e253` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x72e259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x72e25b` | **CBRANCH** | `` | `(ram, 0x72e26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x72e25d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x72e25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x72e260` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x72e263` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 30 | `0x72e263` | **CBRANCH** | `` | `(ram, 0x72e230, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x72e265` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 32 | `0x72e265` | **MULTIEQUAL** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4), (ram, 0x8d607c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x72e269` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x72e269` | **COPY** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x72e26a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x72e26a` | **COPY** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4)` | Direct copy/assignment of a value |
| 37 | `0x72e26a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x72e26e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x72e26e` | **COPY** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4)` | Direct copy/assignment of a value |
| 40 | `0x72e26e` | **COPY** | `(ram, 0x8d607c, 4)` | `(ram, 0x8d607c, 4)` | Direct copy/assignment of a value |
| 41 | `0x72e26e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |