# P-code Listing: `FUN_005cd6b0`

> **Function:** `FUN_005cd6b0` | **Entry:** `0x5cd6b0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6b90` | `0x5c6b90` | — | [method.md](../FUN_005c6b90_0x5c6b90/method.md) | No |
| `FUN_00823cae` | `0x823cae` | — | [method.md](../FUN_00823cae_0x823cae/method.md) | No |
| `_fwprintf` | `0x823a30` | — | [method.md](../fwprintf_0x823a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5cd6b7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5cd6b8` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x5cd6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cd6b8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5cd6bb, 4)` | Direct copy/assignment of a value |
| 5 | `0x5cd6b8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x5cd6b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5cd6b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5cd6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5cd6bb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5cd6bc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5cd6c1, 4)` | Direct copy/assignment of a value |
| 11 | `0x5cd6bc` | **CALL** | `` | `(ram, 0x5c6b90, 8)` | Direct function call |
| 12 | `0x5cd6bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5cd6bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5cd6bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5cd6c4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5cd6c6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5cd6cb, 4)` | Direct copy/assignment of a value |
| 17 | `0x5cd6c6` | **CALL** | `` | `(ram, 0x823cae, 8)` | Direct function call |
| 18 | `0x5cd6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5cd6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5cd6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5cd6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x5cd6d6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5cd6e2` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x5cd6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5cd6e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x0, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x5cd6e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5cd6e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5cd6e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5cd6e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cd6e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5cd6f4` | **CALL** | `` | `(ram, 0x823a30, 8), (unique, 0x10000069, 4), (unique, 0x1...` | Direct function call |
| 32 | `0x5cd6f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5cd6f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5cd6f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5cd6f4` | **COPY** | `(unique, 0x10000065, 4)` | `(const, 0x862eb0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5cd6f4` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x8e2c70, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x5cd6f4` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5cd6ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |