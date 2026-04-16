# P-code Listing: `FUN_005ba060`

> **Function:** `FUN_005ba060` | **Entry:** `0x5ba060` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_0053ded0` | `0x53ded0` | — | [method.md](../FUN_0053ded0_0x53ded0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba072` | **CALL** | `(unique, 0x1000010f, 4)` | `(ram, 0x538900, 8), (unique, 0x100000eb, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5ba072` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ba072` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0x86a51c, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ba072` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5ba07c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5ba07e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5ba081` | **CBRANCH** | `` | `(ram, 0x5ba0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ba087` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (const, 0x64, 4),...` | Direct function call |
| | | | | | |
| 8 | `0x5ba090` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5ba092` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ba092` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000fb, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5ba098` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7400, ...` | Direct function call |
| | | | | | |
| 12 | `0x5ba09d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5ba0a2` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe9, 1)` | Integer addition |
| 14 | `0x5ba0a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5ba0a2` | **CAST** | `(unique, 0x10000113, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5ba0a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x5ba0a6` | **CBRANCH** | `` | `(ram, 0x5ba0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5ba0ad` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5ba0ae` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (const, 0x63, 4),...` | Direct function call |
| | | | | | |
| 20 | `0x5ba0bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Signed integer less-than (<) |
| 21 | `0x5ba0bc` | **CBRANCH** | `` | `(ram, 0x5ba090, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5ba0c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5ba0ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 24 | `0x5ba0ca` | **COPY** | `(unique, 0x100000e7, 4)` | `(const, 0x86a50c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5ba0d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5ba0d5` | **CBRANCH** | `` | `(ram, 0x5ba0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5ba0d9` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ba0d9` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000107, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5ba0e3` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x100000ef, 4), (unique, 0x7...` | Direct function call |
| 30 | `0x5ba0e3` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xb72c28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5ba0e9` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x5ba0f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x5ba103` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x100000e3, 4), (const, 0x0,...` | Direct function call |
| 34 | `0x5ba103` | **COPY** | `(unique, 0x100000e3, 4)` | `(const, 0x86a4fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5ba10b` | **BRANCH** | `` | `(ram, 0x5ba110, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5ba110` | **BRANCH** | `` | `(ram, 0x5ba110, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |