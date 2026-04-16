# P-code Listing: `FUN_004f4ba0`

> **Function:** `FUN_004f4ba0` | **Entry:** `0x4f4ba0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580b4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPVOID void * | typedef LPVOID void | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4ba3` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x4f4ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f4ba3` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4f4ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4f4ba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f4bad` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 6 | `0x4f4bb4` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x4f4bb4` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x4f4bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f4bc4` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x4f4bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 11 | `0x4f4bc4` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x4f4bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f4bcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b4, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 14 | `0x4f4bcb` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x4f4a20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4f4bd1` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x4f4bd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x4f4bd1` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x4f4bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f4bd4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4f4bd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x4f4bd8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f4bda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4f4bdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |