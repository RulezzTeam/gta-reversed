# P-code Listing: `FUN_00781a10`

> **Function:** `FUN_00781a10` | **Entry:** `0x781a10` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2e, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781a10` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1 | `0x781a10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 2 | `0x781a10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x781a1b` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 4 | `0x781a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x781a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x781a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x781a1f` | **CBRANCH** | `` | `(ram, 0x781a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x781a21` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 9 | `0x781a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x781a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x781a24` | **BRANCH** | `` | `(ram, 0x781a60, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x781a2b` | **CALLOTHER** | `(unique, 0x10000012, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 13 | `0x781a2b` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 14 | `0x781a2b` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 15 | `0x781a2b` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x781a2b` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x781a2d` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 18 | `0x781a2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x781a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x781a30` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 21 | `0x781a30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 22 | `0x781a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x781a33` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 24 | `0x781a33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x781a33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x781a36` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x781a3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x781a3d` | **CBRANCH** | `` | `(ram, 0x781a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x781a3f` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 30 | `0x781a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x781a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x781a42` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x781a45` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 34 | `0x781a45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x781a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x781a48` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 37 | `0x781a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x781a48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x781a4b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x781a50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x781a52` | **CBRANCH** | `` | `(ram, 0x781a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x781a54` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 43 | `0x781a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x781a54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x781a57` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x781a5a` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 47 | `0x781a5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x781a5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x781a5d` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 50 | `0x781a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x781a5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x781a60` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 53 | `0x781a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x781a60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x781a60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x781a63` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x781a6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x781a6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |