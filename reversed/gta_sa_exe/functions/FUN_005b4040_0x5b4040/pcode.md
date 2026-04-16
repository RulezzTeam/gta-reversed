# P-code Listing: `FUN_005b4040`

> **Function:** `FUN_005b4040` | **Entry:** `0x5b4040` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c6740` | `0x4c6740` | — | [method.md](../FUN_004c6740_0x4c6740/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4043` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b404c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b4051` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b405c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b4064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000072,...` | Direct function call |
| 5 | `0x5b4064` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b4064` | **COPY** | `(unique, 0x10000072, 4)` | `(const, 0x868c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b406c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5b406f` | **CBRANCH** | `` | `(ram, 0x5b4078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5b4071` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5b4077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x5b407e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c6740, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 12 | `0x5b407e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5b4083` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5b408a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 15 | `0x5b408a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5b408f` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x5b408f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 18 | `0x5b408f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5b4095` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5b409c` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x7600, 4)` | Direct function call |
| 21 | `0x5b409c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5b40aa` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000076, 4), (const, 0x0, 4)` | Direct function call |
| 23 | `0x5b40aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b40aa` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x968a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5b40af` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5b40b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |