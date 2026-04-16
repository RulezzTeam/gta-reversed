# P-code Listing: `FUN_004d66a0`

> **Function:** `FUN_004d66a0` | **Entry:** `0x4d66a0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d5f50` | `0x4d5f50` | — | [method.md](../FUN_004d5f50_0x4d5f50/method.md) | No |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |
| `FUN_004cf140` | `0x4cf140` | — | [method.md](../FUN_004cf140_0x4cf140/method.md) | No |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d66a8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d66b0` | **CALL** | `` | `(ram, 0x4d5f50, 8)` | Direct function call |
| 2 | `0x4d66b0` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4d66b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4d66ba` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(ram, 0xb5f878, 4), (register, 0x0, 4)` | Integer addition |
| 5 | `0x4d66ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x4d66ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d66bd` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4d66bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d66bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d66c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x4d66cb` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 12 | `0x4d66cb` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d66cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d66cb` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x4d6610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4d66da` | **CALL** | `` | `(ram, 0x4cf140, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 16 | `0x4d66da` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d66da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4d66df` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x4d66df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4d66df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d66e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4d66f1` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 23 | `0x4d66f1` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d66f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d66f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d66f1` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x4d6670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x4d6702` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000065, 4), (const, 0x0, 4)` | Direct function call |
| 28 | `0x4d6702` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d6702` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d6702` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d6702` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x4d6640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x4d6707` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x4d6707` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4d6707` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d670a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x4d670c` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 37 | `0x4d670f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 1)` | Store value to memory address |
| 38 | `0x4d670f` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4d6715` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x4d6715` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |