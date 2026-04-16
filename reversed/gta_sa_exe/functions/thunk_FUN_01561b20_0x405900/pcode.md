# P-code Listing: `thunk_FUN_01561b20`

> **Function:** `thunk_FUN_01561b20` | **Entry:** `0x405900` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| void * | void | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561b28` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1561b2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1561b34` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x1561b36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1561b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x1561b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1561b41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1561b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x1561b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1561b45` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1561b49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x1561b49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1561b4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x1561b4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x1561b53` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000051, 4)` | Signed integer less-than (<) |
| 15 | `0x1561b53` | **CBRANCH** | `` | `(ram, 0x1561b74, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x1561b53` | **CAST** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1561b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1561b55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1561b55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1561b58` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x1561b58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x1561b58` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1561b5b` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 24 | `0x1561b5b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1561b5d` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 26 | `0x1561b60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0x1561b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1561b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x1561b65` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 30 | `0x1561b65` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1561b68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x1561b6a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0x1561b6d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x1561b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x1561b72` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000061, 4)` | Signed integer less-than (<) |
| 36 | `0x1561b72` | **CBRANCH** | `` | `(ram, 0x1561b55, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x1561b72` | **CAST** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1561b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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