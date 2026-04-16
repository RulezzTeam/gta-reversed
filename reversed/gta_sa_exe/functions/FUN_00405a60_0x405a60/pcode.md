# P-code Listing: `FUN_00405a60`

> **Function:** `FUN_00405a60` | **Entry:** `0x405a60` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x405a63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x405a68` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000003b, 4)` | Signed integer less-than (<) |
| 3 | `0x405a68` | **CBRANCH** | `` | `(ram, 0x405aa0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x405a68` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x405a6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4)` | Load value from memory address |
| 6 | `0x405a6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x405a6a` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x405a6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x405a6f` | **CBRANCH** | `` | `(ram, 0x405a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x405a71` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 11 | `0x405a71` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x405a74` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x405a74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 14 | `0x405a85` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x405a8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x405a8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x405a92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x405a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x405a99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x405a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x405aa0` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x405aa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x405aa5` | **CBRANCH** | `` | `(ram, 0x405ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x405aa8` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x4, 4)` | Direct function call |
| 25 | `0x405aa8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 26 | `0x405ab3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |