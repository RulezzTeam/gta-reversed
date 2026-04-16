# P-code Listing: `FUN_0082310f`

> **Function:** `FUN_0082310f` | **Entry:** `0x82310f` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `0x827f4b` | — | [method.md](../FUN_00827f4b_0x827f4b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823118` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82311f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x823123` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x823127` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82312e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x823135` | **CALL** | `` | `(ram, 0x827f4b, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 6 | `0x823135` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x823135` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x823135` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x823135` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x82313e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |