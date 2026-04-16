# P-code Listing: `FUN_00706a60`

> **Function:** `FUN_00706a60` | **Entry:** `0x706a60` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00706440` | `0x706440` | — | [method.md](../FUN_00706440_0x706440/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00705400` | `0x705400` | — | [method.md](../FUN_00705400_0x705400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706a63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x706a63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x706a67` | **CBRANCH** | `` | `(ram, 0x706aad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x706a6c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000040, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x706a6f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 5 | `0x706a6f` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x706a74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 7 | `0x706a74` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x706a74` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000056, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x706a74` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x706a76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x706a78` | **CBRANCH** | `` | `(ram, 0x706a8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x706a7c` | **CALL** | `` | `(ram, 0x706440, 8)` | Direct function call |
| | | | | | |
| 13 | `0x706a82` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x706a82` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 15 | `0x706a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x706a8a` | **PTRADD** | `(unique, 0x10000046, 4)` | `(register, 0x18, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x706a8a` | **PTRADD** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x706a8a` | **PTRADD** | `(unique, 0x1000004e, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x706a8a` | **PTRADD** | `(unique, 0x10000052, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x706a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x706a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x706a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x706a93` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x706a93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x706a94` | **CBRANCH** | `` | `(ram, 0x706a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x706a99` | **CALL** | `` | `(ram, 0x705400, 8)` | Direct function call |
| | | | | | |
| 27 | `0x706aa1` | **CALL** | `` | `(ram, 0x705400, 8)` | Direct function call |
| | | | | | |
| 28 | `0x706aa8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x706aae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |