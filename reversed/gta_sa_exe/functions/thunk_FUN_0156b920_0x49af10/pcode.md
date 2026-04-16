# P-code Listing: `thunk_FUN_0156b920`

> **Function:** `thunk_FUN_0156b920` | **Entry:** `0x49af10` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b927` | **CALL** | `(unique, 0x100000b4, 4)` | `(ram, 0x536f80, 8)` | Direct function call |
| 1 | `0x156b927` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x156b931` | **INT_EQUAL** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x156b933` | **CBRANCH** | `` | `(ram, 0x156b973, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x156b933` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x156b935` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x156b937` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x156b939` | **CBRANCH** | `` | `(ram, 0x156b964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156b93b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156b93d` | **CBRANCH** | `` | `(ram, 0x156b964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156b947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x1000008f, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x156b947` | **COPY** | `(unique, 0x100000a7, 4)` | `(const, 0x85a514, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156b94f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x156b951` | **CBRANCH** | `` | `(ram, 0x156b978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x156b953` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4)` | Load value from memory address |
| 15 | `0x156b953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x156b956` | **CBRANCH** | `` | `(ram, 0x156b964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156b958` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x156b958` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156b958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x156b95c` | **CBRANCH** | `` | `(ram, 0x156b964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156b95e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x156b95e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x156b95e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x156b962` | **CBRANCH** | `` | `(ram, 0x156b973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156b965` | **CALL** | `(unique, 0x100000b8, 4)` | `(ram, 0x536f80, 8)` | Direct function call |
| 26 | `0x156b965` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156b974` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x156b974` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156b977` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x156b977` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x156b97c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x156b989` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100000ab, 4), (register, 0...` | Direct function call |
| 33 | `0x156b989` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x1560034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x156b98d` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 35 | `0x156b98d` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x156b991` | **CALL** | `` | `(ram, 0x82244b, 8)` | Direct function call |
| | | | | | |
| 37 | `0x156b99d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100000a3, 4)` | Direct function call |
| 38 | `0x156b99d` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x85a510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x156b9a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |