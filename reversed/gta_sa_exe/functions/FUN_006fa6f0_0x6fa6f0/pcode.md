# P-code Listing: `FUN_006fa6f0`

> **Function:** `FUN_006fa6f0` | **Entry:** `0x6fa6f0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f9eb0` | `0x6f9eb0` | — | [method.md](../FUN_006f9eb0_0x6f9eb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa6f6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6fa6fd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc3a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6fa705` | **BRANCH** | `` | `(ram, 0x6fa710, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x6fa710` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fa710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6fa710` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6fa710` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6fa710` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc3a1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6fa716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 9 | `0x6fa716` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fa716` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6fa720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 12 | `0x6fa720` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xc3a020, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fa720` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6fa727` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6fa730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 16 | `0x6fa730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6fa730` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6fa733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 19 | `0x6fa733` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x6fa733` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x1c, 4), (unique, 0x10000049, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6fa737` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x6fa73b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 23 | `0x6fa73b` | **CBRANCH** | `` | `(ram, 0x6fa730, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6fa73d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6fa73d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6fa73d` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6fa740` | **CALL** | `` | `(ram, 0x6f9eb0, 8)` | Direct function call |
| | | | | | |
| 28 | `0x6fa745` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x6fa745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x6fa745` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc39fe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x6fa74b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xbf80000...` | Store value to memory address |
| 32 | `0x6fa74b` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc39ee0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fa74b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6fa756` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x6fa757` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6fa763` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 37 | `0x6fa763` | **CBRANCH** | `` | `(ram, 0x6fa710, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6fa769` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |