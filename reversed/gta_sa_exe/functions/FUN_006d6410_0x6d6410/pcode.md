# P-code Listing: `FUN_006d6410`

> **Function:** `FUN_006d6410` | **Entry:** `0x6d6410` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00534030` | `0x534030` | — | [method.md](../FUN_00534030_0x534030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6413` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x6d6413` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d6413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d641a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6d641f` | **CBRANCH** | `` | `(ram, 0x6d6449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d6421` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x6d6425` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 7 | `0x6d6425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6d6425` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6d642f` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6d6437` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 11 | `0x6d6437` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x6d6437` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d6440` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x59a, 4)` | Integer addition |
| 14 | `0x6d6440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x6d6440` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d6449` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x6d6449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6d6449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d6454` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 20 | `0x6d6454` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x6d34d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x6d645c` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x43a, 4)` | Integer addition |
| 22 | `0x6d645c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d6462` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d6467` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6d646a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6d646a` | **CBRANCH** | `` | `(ram, 0x6d646c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d646a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x6d646a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 29 | `0x6d646a` | **BRANCH** | `` | `(ram, 0x6d646a, 1)` | Unconditional jump to target address |
| 30 | `0x6d646a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6d646a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6d646a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d646a` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6d646c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000063, 4), (const, 0xfff...` | Store value to memory address |
| 35 | `0x6d646c` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d6472` | **CALL** | `` | `(ram, 0x534030, 8)` | Direct function call |
| 37 | `0x6d6472` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |