# P-code Listing: `FUN_0145e58c`

> **Function:** `FUN_0145e58c` | **Entry:** `0x145e58c` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_vsprintf` | `0x146885c` | — | [method.md](../vsprintf_0x146885c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e590` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145e5a2` | **CALL** | `` | `(ram, 0x146885c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| | | | | | |
| 2 | `0x145e5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x145e5b4` | **COPY** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x145e5b4` | **PTRADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x1400, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x145e5b4` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000034, 4), (const, 0x1401, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x145e5b4` | **PTRADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4), (const, 0x1402, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x145e5b4` | **PTRADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000034, 4), (const, 0x1403, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x145e5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x145e5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x145e5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x145e5be` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x145e5c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |