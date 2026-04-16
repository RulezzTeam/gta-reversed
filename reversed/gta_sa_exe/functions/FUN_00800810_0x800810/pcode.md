# P-code Listing: `FUN_00800810`

> **Function:** `FUN_00800810` | **Entry:** `0x800810` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800814` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x800826` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x80082d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800930, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x800832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x800833` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x800838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x800839` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x80083e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x80083f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8009d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x800844` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x800845` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x80084a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x80084b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800b70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x800850` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x800851` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800aa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x800856` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x800857` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x80085c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x80085d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x800862` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x800863` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x800868` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x800869` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x80086e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x80086f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800b60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x800874` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x800875` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x80087a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x80087b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800b30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x800880` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x800881` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x800ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x800886` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x800886` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |