# P-code Listing: `__commit`

> **Function:** `__commit` | **Entry:** `0x149302b` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x1492fef` | — | [method.md](../get_osfhandle_0x1492fef/method.md) | No |
| `?` | `(ram, 0x100110bc, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef intptr_t int | typedef intptr_t int | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149302f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000040, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x149302f` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1493035` | **CBRANCH** | `` | `(ram, 0x1493074, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 3 | `0x1493035` | **COPY** | `(unique, 0x10000030, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1493039` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x149303c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x149303c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x149303c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 8 | `0x149303c` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x149303c` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1493045` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x1493048` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x1493048` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x1493048` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 14 | `0x1493048` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x1493048` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x1493048` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x1493048` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x149304d` | **CBRANCH** | `` | `(ram, 0x1493074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1493050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x1493050` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1493050` | **INDIRECT** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1493050` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1493050` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1493050` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1493057` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110bc, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x1493057` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1493057` | **INDIRECT** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1493057` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1493057` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1493057` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x149305d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x149305f` | **CBRANCH** | `` | `(ram, 0x1493069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1493061` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x1493061` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1493061` | **INDIRECT** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1493061` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1493061` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1493061` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1493067` | **BRANCH** | `` | `(ram, 0x149306b, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x1493069` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x149306b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x149306b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x149306b` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x149306b` | **MULTIEQUAL** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4), (ram, 0x100110bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x149306b` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x149306b` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x149306b` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x149306d` | **CBRANCH** | `` | `(ram, 0x1493081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x149306d` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1493074` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1493074` | **MULTIEQUAL** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4), (ram, 0x100110bc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1493074` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1493074` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1493074` | **COPY** | `(ram, 0x10014990, 4)` | `(unique, 0x1000003c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1493081` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1493081` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x1493081` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 58 | `0x1493081` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 59 | `0x1493081` | **COPY** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4)` | Direct copy/assignment of a value |
| 60 | `0x1493081` | **COPY** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4)` | Direct copy/assignment of a value |
| 61 | `0x1493081` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 62 | `0x1493081` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 63 | `0x1493081` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 64 | `0x1493081` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 65 | `0x1493081` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 66 | `0x1493081` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 67 | `0x1493081` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x1493081` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 69 | `0x1493081` | **COPY** | `(ram, 0x100110bc, 4)` | `(ram, 0x100110bc, 4)` | Direct copy/assignment of a value |
| 70 | `0x1493081` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 71 | `0x1493081` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 72 | `0x1493081` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 73 | `0x1493081` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |