# P-code Listing: `FUN_004c77e0`

> **Function:** `FUN_004c77e0` | **Entry:** `0x4c77e0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `0x72fb30` | — | [method.md](../thunk_FUN_00405ac5_0x72fb30/method.md) | No |
| `_strstr` | `0x822650` | — | [method.md](../strstr_0x822650/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_004c7720` | `0x4c7720` | — | [method.md](../FUN_004c7720_0x4c7720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c77e0` | **COPY** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c77e5` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4c77e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c77e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c77ea` | **CALL** | `(unique, 0x100000b9, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c77ea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c77ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c77f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 8 | `0x4c77f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c77f7` | **COPY** | `(unique, 0x100000a9, 4)` | `(const, 0x85c624, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4c77ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4c7801` | **CBRANCH** | `` | `(ram, 0x4c780a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4c7803` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x7331e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4c7808` | **BRANCH** | `` | `(ram, 0x4c784d, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x4c780a` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b1, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x4c780a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4c780a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4c780d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4c7818` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x4c781d` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 20 | `0x4c781d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c781d` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4c7822` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x4c7829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4c782b` | **CBRANCH** | `` | `(ram, 0x4c7841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c7835` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 26 | `0x4c7835` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c7835` | **COPY** | `(unique, 0x100000a5, 4)` | `(const, 0x85c618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4c783d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4c783f` | **CBRANCH** | `` | `(ram, 0x4c7848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c7841` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x733f80, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c7841` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4c7846` | **BRANCH** | `` | `(ram, 0x4c784d, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4c7848` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x733240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x4c784d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4c784d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4c784e` | **CALL** | `` | `(ram, 0x7328a0, 8), (unique, 0x100000b1, 4), (stack, 0xff...` | Direct function call |
| 37 | `0x4c784e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4c7859` | **CALL** | `` | `(ram, 0x4c7720, 8), (unique, 0x100000b1, 4), (const, 0x0, 4)` | Direct function call |
| 39 | `0x4c7859` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4c7862` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4c7865` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |