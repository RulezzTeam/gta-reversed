# P-code Listing: `FUN_007457f0`

> **Function:** `FUN_007457f0` | **Entry:** `0x7457f0` | **Total ops:** 24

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
| `?` | `(const, 0x2c, 4)` | — | — | No |
| `?` | `(const, 0x2d, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7457fa` | **CALLOTHER** | `` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x745804` | **CALLOTHER** | `(unique, 0x1000001d, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 2 | `0x745804` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 3 | `0x745804` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x74580b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x80000000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 5 | `0x74580b` | **CBRANCH** | `` | `(ram, 0x745819, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x745812` | **CALLOTHER** | `` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x745817` | **BRANCH** | `` | `(ram, 0x74581e, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x745820` | **CALLOTHER** | `(unique, 0x10000021, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x745820` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 10 | `0x745820` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 11 | `0x745820` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 12 | `0x745820` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 13 | `0x745820` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x745820` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x745820` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x745820` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x745822` | **COPY** | `(ram, 0x8d6238, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x745828` | **COPY** | `(ram, 0x8d623c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x74582e` | **COPY** | `(ram, 0x8d6240, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x745838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x745838` | **COPY** | `(ram, 0x8d6238, 4)` | `(ram, 0x8d6238, 4)` | Direct copy/assignment of a value |
| 22 | `0x745838` | **COPY** | `(ram, 0x8d623c, 4)` | `(ram, 0x8d623c, 4)` | Direct copy/assignment of a value |
| 23 | `0x745838` | **COPY** | `(ram, 0x8d6240, 4)` | `(ram, 0x8d6240, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |