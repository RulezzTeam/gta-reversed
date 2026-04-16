# P-code Listing: `__mtinitlocks`

> **Function:** `__mtinitlocks` | **Entry:** `0x82ac74` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtInitCritSecAndSpinCount` | `0x833ba6` | — | [method.md](../crtInitCritSecAndSpinCount_0x833ba6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ac76` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82ac78` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc9ac78, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x82ac78` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x82ac7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x82ac7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x82ac7d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x82ac7d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82ac7d` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x8e31c4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x82ac7d` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 9 | `0x82ac7d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x82ac85` | **CBRANCH** | `` | `(ram, 0x82aca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82ac87` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x82ac87` | **INT_MULT** | `(unique, 0x10000036, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x82ac87` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x82ac8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x82ac95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x82ac97` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x18, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x82ac9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (unique, 0x17200, 4), (const, 0xfa0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x82ac9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x82aca3` | **CBRANCH** | `` | `(ram, 0x82acb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82aca5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x82aca5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x82aca9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x24, 4)` | Signed integer less-than (<) |
| 23 | `0x82aca9` | **CBRANCH** | `` | `(ram, 0x82ac7d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82acae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x82acae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x82acb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x82acb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x82acb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x82acb1` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x82acb1` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x82acb1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |