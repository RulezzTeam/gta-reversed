# P-code Listing: `FID_conflict:~logic_error`

> **Function:** `FID_conflict:~logic_error` | **Entry:** `0x14aad8c` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `~basic_string<>` | `0x14aae8c` | — | [method.md](../dtor_basic_string_0x14aae8c/method.md) | No |
| `~exception` | `0x14b0f6e` | exception | [method.md](../exception_dtor_exception_0x14b0f6e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aad91` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x415b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14aad9c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x14aad9c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14aadab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4), (const, 0x418...` | Store value to memory address |
| 4 | `0x14aadab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000002a, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14aadab` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x14aadab` | **CAST** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14aadb1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14aadbe` | **CALL** | `` | `(ram, 0x14aae8c, 8)` | Direct function call |
| 9 | `0x14aadbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14aadbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14aadbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14aadbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14aadc3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14aadcd` | **CALL** | `` | `(ram, 0x14b0f6e, 8), (register, 0x4, 4)` | Direct function call |
| 15 | `0x14aadcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14aadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14aadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14aadcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x14aadd5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14aaddf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x14aaddf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |