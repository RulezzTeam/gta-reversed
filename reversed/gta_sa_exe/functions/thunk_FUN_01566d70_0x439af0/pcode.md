# P-code Listing: `thunk_FUN_01566d70`

> **Function:** `thunk_FUN_01566d70` | **Entry:** `0x439af0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00438480` | `0x438480` | — | [method.md](../FUN_00438480_0x438480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566d71` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1566d73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x1566d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x1566d73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1566d73` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xb731a8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1566d73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1566d7c` | **CBRANCH** | `` | `(ram, 0x1566d92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1566d7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x1566d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x1566d7e` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xb72f38, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1566d7e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1566d87` | **CBRANCH** | `` | `(ram, 0x1566d92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1566d8a` | **CALL** | `` | `(ram, 0x438480, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 13 | `0x1566d92` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x1566d99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 15 | `0x1566d99` | **CBRANCH** | `` | `(ram, 0x1566d73, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1566d9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |