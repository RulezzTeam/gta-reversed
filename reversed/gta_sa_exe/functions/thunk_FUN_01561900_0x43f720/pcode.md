# P-code Listing: `thunk_FUN_01561900`

> **Function:** `thunk_FUN_01561900` | **Entry:** `0x43f720` | **Total ops:** 39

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
| 0 | `0x1561908` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156190e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1561914` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x1561916` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x156191b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x156191b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1561921` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1561925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x1561925` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1561925` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1561929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x1561929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x156192c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x156192c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x1561933` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000051, 4)` | Signed integer less-than (<) |
| 15 | `0x1561933` | **CBRANCH** | `` | `(ram, 0x1561954, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x1561933` | **CAST** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1561935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1561935` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1561935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1561938` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x1561938` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x1561938` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x156193b` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 24 | `0x156193b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156193d` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 26 | `0x1561940` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0x1561942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1561942` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x1561945` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 30 | `0x1561945` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1561948` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x156194a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 33 | `0x156194d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x1561950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x1561952` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000061, 4)` | Signed integer less-than (<) |
| 36 | `0x1561952` | **CBRANCH** | `` | `(ram, 0x1561935, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x1561952` | **CAST** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1561958` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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