# P-code Listing: `FUN_012a4740`

> **Function:** `FUN_012a4740` | **Entry:** `0x12a4740` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_toupper` | `0x115c4d8` | — | [method.md](../toupper_0x115c4d8/method.md) | No |
| `FUN_0115cf00` | `0x115cf00` | — | [method.md](../FUN_0115cf00_0x115cf00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| void * | void | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a474a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12a4760` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x12a4768` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3 | `0x12a476a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x12a4774` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (r...` | Direct function call |
| | | | | | |
| 5 | `0x12a477c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12a4783` | **BRANCH** | `` | `(ram, 0x12a478e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12a4788` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 8 | `0x12a478e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x12a4794` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000bb, 4)` | Signed integer less-than (<) |
| 10 | `0x12a4794` | **CBRANCH** | `` | `(ram, 0x12a47fa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x12a4794` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x12a4799` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffe8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x12a479c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 14 | `0x12a479c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x12a47a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c4d8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x12a47ad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x115cf00, 8), (unique, 0x100000af, 4), (register, ...` | Direct function call |
| 17 | `0x12a47ad` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x154ef1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x12a47b5` | **INT_ADD** | `(unique, 0x100000a5, 1)` | `(register, 0x0, 1), (const, 0xe4, 1)` | Integer addition |
| | | | | | |
| 19 | `0x12a47c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x100000b7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x12a47c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x12a47c1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x12a47c1` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x12a47c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c4d8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x12a47d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x115cf00, 8), (unique, 0x100000b3, 4), (register, ...` | Direct function call |
| 25 | `0x12a47d3` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x154ef1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x12a47db` | **INT_ADD** | `(unique, 0x100000a3, 1)` | `(register, 0x0, 1), (const, 0xe4, 1)` | Integer addition |
| | | | | | |
| 27 | `0x12a47e4` | **INT_MULT** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a5, 1), (const, 0x10, 1)` | Integer multiplication |
| | | | | | |
| 28 | `0x12a47e7` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100000a2, 1), (unique, 0x100000a3, 1)` | Integer addition |
| | | | | | |
| 29 | `0x12a47f0` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 30 | `0x12a47f5` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (register, 0x0, 4)` | Integer addition |
| 31 | `0x12a47f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 32 | `0x12a47f5` | **CAST** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 33 | `0x12a47f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x12a47fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x12a47ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |