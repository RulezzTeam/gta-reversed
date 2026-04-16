# P-code Listing: `FUN_00406690`

> **Function:** `FUN_00406690` | **Entry:** `0x406690` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156cd80` | `0x406460` | — | [method.md](../thunk_FUN_0156cd80_0x406460/method.md) | No |
| `?` | `0x85809c` | — | — | No |
| `?` | `0x858078` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406699` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40669d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 2 | `0x40669d` | **CBRANCH** | `` | `(ram, 0x4066b3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4066a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4066a0` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4066a0` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4066a1` | **CALL** | `` | `(ram, 0x406460, 8), (register, 0x18, 4)` | Direct function call |
| 7 | `0x4066a1` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4066a1` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4066ae` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4066b1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 11 | `0x4066b1` | **CBRANCH** | `` | `(ram, 0x4066a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4066b3` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4066b3` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4066b8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4066bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e4094, 4)` | Signed integer less-than (<) |
| 16 | `0x4066bc` | **CBRANCH** | `` | `(ram, 0x4066fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4066c6` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4066cb` | **BRANCH** | `` | `(ram, 0x4066d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x4066d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4066d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4066d0` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4066d0` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4066d1` | **CALL** | `` | `(ram, 0x85809c, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x4066d1` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4066d1` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4066d3` | **LOAD** | `(unique, 0x10000072, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x4066d3` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4066d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 29 | `0x4066d3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4066da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4066dc` | **CBRANCH** | `` | `(ram, 0x4066e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4066df` | **CALL** | `` | `(ram, 0x858078, 8), (unique, 0x17200, 4)` | Direct function call |
| 33 | `0x4066df` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4066df` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4066e5` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4066e5` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4066e5` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0x8e4094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4066ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x4066ea` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4066ea` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4066ea` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4066ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4066f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x4066f1` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4066f1` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4066f3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4066f4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4066f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000006e, 4)` | Signed integer less-than (<) |
| 49 | `0x4066f9` | **CBRANCH** | `` | `(ram, 0x4066d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4066fd` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x4066fe` | **COPY** | `(ram, 0x8e4094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x406705` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x406705` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |
| 54 | `0x406705` | **COPY** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |