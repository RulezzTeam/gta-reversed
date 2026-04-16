# P-code Listing: `FUN_0054f490`

> **Function:** `FUN_0054f490` | **Entry:** `0x54f490` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `0x54f3b0` | — | [method.md](../FUN_0054f3b0_0x54f3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x54f493` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x54f496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x54f498` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 4 | `0x54f498` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x54f498` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0x863c40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x54f49e` | **CBRANCH** | `` | `(ram, 0x54f4ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x54f4a0` | **CALL** | `` | `(ram, 0x54f3b0, 8)` | Direct function call |
| 8 | `0x54f4a0` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x54f4a5` | **INT_ADD** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x54f4ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x54f4ab` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x54f4ab` | **MULTIEQUAL** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (ram, 0xb74238, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x54f4ab` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xb74240, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x54f4ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x54f4b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x54f4b3` | **COPY** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |