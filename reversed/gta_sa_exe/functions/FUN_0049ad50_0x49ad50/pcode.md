# P-code Listing: `FUN_0049ad50`

> **Function:** `FUN_0049ad50` | **Entry:** `0x49ad50` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ad57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49ad5b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 2 | `0x49ad5b` | **CBRANCH** | `` | `(ram, 0x49ad72, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49ad61` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x49ad66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x49ad66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x49ad66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x49ad66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x49ad68` | **CBRANCH** | `` | `(ram, 0x49ad75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49ad6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x49ad6b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x49ad70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xa9a7cc, 4)` | Signed integer less-than (<) |
| 12 | `0x49ad70` | **CBRANCH** | `` | `(ram, 0x49ad66, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x49ad8d` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x49ad8d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x49ad8d` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49ad8d` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |