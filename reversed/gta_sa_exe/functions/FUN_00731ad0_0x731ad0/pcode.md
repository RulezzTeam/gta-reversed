# P-code Listing: `FUN_00731ad0`

> **Function:** `FUN_00731ad0` | **Entry:** `0x731ad0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| void * | void | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731ad9` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x731adf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x731ae5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x731ae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x731aec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x731aec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x731af2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x731af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x731af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x731af6` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x731afa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x731afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x731afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x731afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x731b04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000004d, 4)` | Signed integer less-than (<) |
| 15 | `0x731b04` | **CBRANCH** | `` | `(ram, 0x731b25, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x731b04` | **CAST** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x731b06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x731b06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x731b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x731b09` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 21 | `0x731b09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x731b09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x731b0c` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 24 | `0x731b0c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x731b0e` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 26 | `0x731b11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0x731b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x731b13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x731b16` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 30 | `0x731b16` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x731b19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x731b1b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0x731b1e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x731b21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x731b23` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000005d, 4)` | Signed integer less-than (<) |
| 36 | `0x731b23` | **CBRANCH** | `` | `(ram, 0x731b06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x731b23` | **CAST** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x731b29` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |