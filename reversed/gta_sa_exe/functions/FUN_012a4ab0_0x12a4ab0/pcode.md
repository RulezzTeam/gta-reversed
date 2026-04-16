# P-code Listing: `FUN_012a4ab0`

> **Function:** `FUN_012a4ab0` | **Entry:** `0x12a4ab0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010983a0` | `0x10983a0` | — | [method.md](../FUN_010983a0_0x10983a0/method.md) | No |
| `FUN_012a52b0` | `0x12a52b0` | — | [method.md](../FUN_012a52b0_0x12a52b0/method.md) | No |
| `FUN_012a4c60` | `0x12a4c60` | — | [method.md](../FUN_012a4c60_0x12a4c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_012a4ba0` | `0x12a4ba0` | — | [method.md](../FUN_012a4ba0_0x12a4ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined * * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4ab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10983a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4abe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x12a4abe` | **CBRANCH** | `` | `(ram, 0x12a4ad1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a4ac2` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x12a4aca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12a4acc` | **BRANCH** | `` | `(ram, 0x12a4b95, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x12a4ad7` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x1534eb8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x12a4ad7` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 8 | `0x12a4ad7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x12a4ae2` | **CALL** | `` | `(ram, 0x12a4c60, 8)` | Direct function call |
| 10 | `0x12a4ae2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a4ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x12a4aeb` | **CBRANCH** | `` | `(ram, 0x12a4af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x12a4aed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x12a4af3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x12a4af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x12a4af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x12a4afd` | **LOAD** | `(unique, 0x100000d1, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 18 | `0x12a4afd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x12a4b02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x12a4b02` | **CALLIND** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x12a4b02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a4b02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12a4b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x12a4b0b` | **CBRANCH** | `` | `(ram, 0x12a4b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12a4b0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12a4b0f` | **BRANCH** | `` | `(ram, 0x12a4b95, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x12a4b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x12a4b18` | **CBRANCH** | `` | `(ram, 0x12a4b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x12a4b1a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x12a4b1c` | **BRANCH** | `` | `(ram, 0x12a4b95, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x12a4b21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x12a4b21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x12a4b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x12a4b2f` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 35 | `0x12a4b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a4b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a4b2f` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x12a4b37` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x12a4b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x12a4b41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x12a4b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x12a4b4b` | **CBRANCH** | `` | `(ram, 0x12a4b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x12a4b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x12a4b5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x12a4b62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4ba0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 46 | `0x12a4b62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a4b62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a4b62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x12a4b6a` | **BRANCH** | `` | `(ram, 0x12a4b7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x12a4b6e` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x3, 4)` | Direct function call |
| 51 | `0x12a4b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12a4b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12a4b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x12a4b76` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x12a4b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x12a4b7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x12a4b7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x12a4b7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x12a4b81` | **CBRANCH** | `` | `(ram, 0x12a4b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x12a4b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x12a4b8f` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x12a4b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x12a4b8f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x12a4b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12a4b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12a4b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12a4b8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x12a4b95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x12a4b98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |