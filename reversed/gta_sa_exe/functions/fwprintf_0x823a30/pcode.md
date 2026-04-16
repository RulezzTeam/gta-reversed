# P-code Listing: `_fwprintf`

> **Function:** `_fwprintf` | **Entry:** `0x823a30` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock_file` | `0x823fa2` | — | [method.md](../lock_file_0x823fa2/method.md) | No |
| `__stbuf` | `0x827dec` | — | [method.md](../stbuf_0x827dec/method.md) | No |
| `FUN_00827f4b` | `0x827f4b` | — | [method.md](../FUN_00827f4b_0x827f4b/method.md) | No |
| `__ftbuf` | `0x827e74` | — | [method.md](../ftbuf_0x827e74/method.md) | No |
| `FUN_00823a84` | `0x823a84` | — | [method.md](../FUN_00823a84_0x823a84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823a43` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x823a4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827dec, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x823a56` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x823a5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827f4b, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 4 | `0x823a6a` | **CALL** | `` | `(ram, 0x827e74, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x823a76` | **CALL** | `` | `(ram, 0x823a84, 8)` | Direct function call |
| | | | | | |
| 6 | `0x823a7b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x823a83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |