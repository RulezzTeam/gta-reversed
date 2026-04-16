# P-code Listing: `FUN_014c390f`

> **Function:** `FUN_014c390f` | **Entry:** `0x14c390f` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c37f6` | `0x14c37f6` | — | [method.md](../FUN_014c37f6_0x14c37f6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3917` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x14c3917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14c3917` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 3 | `0x14c3917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c391a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x14c391d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x14c391d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x14c391d` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 8 | `0x14c391d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14c3925` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 10 | `0x14c3925` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x14c3928` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 12 | `0x14c3928` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer addition |
| 13 | `0x14c3928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 14 | `0x14c3928` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14c392a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x14c392a` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14c392d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x14c392d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14c3933` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf1, 4)` | Store value to memory address |
| 20 | `0x14c3933` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c3933` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x14c393a` | **CBRANCH** | `` | `(ram, 0x14c3953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14c393c` | **INT_ADD** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x14c3942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c34, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x14c3949` | **CBRANCH** | `` | `(ram, 0x14c3953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c394d` | **CALL** | `` | `(ram, 0x14c37f6, 8), (const, 0x10, 4)` | Direct function call |
| 27 | `0x14c394d` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x14c3953` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x14c3953` | **COPY** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4)` | Direct copy/assignment of a value |
| 30 | `0x14c3953` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |