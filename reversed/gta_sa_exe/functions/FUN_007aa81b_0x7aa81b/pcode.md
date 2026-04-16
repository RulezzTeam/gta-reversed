# P-code Listing: `FUN_007aa81b`

> **Function:** `FUN_007aa81b` | **Entry:** `0x7aa81b` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b488c` | `0x7b488c` | — | [method.md](../FUN_007b488c_0x7b488c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007b3d6d` | `0x7b3d6d` | — | [method.md](../FUN_007b3d6d_0x7b3d6d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[4] | int[4 | — |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aa825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7aa825` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7aa82b` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x7aa82b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7aa82b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7aa833` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7aa836` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7aa836` | **CBRANCH** | `` | `(ram, 0x7aa85b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7aa838` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x7aa838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7aa838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7aa83b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7aa83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7aa841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7aa841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x7aa844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x7aa846` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x7aa846` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x7aa846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7aa846` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7aa849` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 21 | `0x7aa849` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7aa849` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 23 | `0x7aa849` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x7aa849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7aa84d` | **CBRANCH** | `` | `(ram, 0x7aa85b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7aa84f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7aa852` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7aa856` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x7aa859` | **CBRANCH** | `` | `(ram, 0x7aa841, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7aa85b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 31 | `0x7aa85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7aa85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7aa85e` | **CBRANCH** | `` | `(ram, 0x7aa870, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7aa862` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7aa862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7aa862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7aa866` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x7aa866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7aa866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7aa869` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x7aa869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7aa869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7aa86c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7aa86e` | **BRANCH** | `` | `(ram, 0x7aa88f, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7aa870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7aa870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7aa873` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x7aa879` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 49 | `0x7aa87f` | **CBRANCH** | `` | `(ram, 0x7aa89b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7aa883` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x7aa883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7aa883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7aa887` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x7aa887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7aa887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7aa88a` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x7aa88a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7aa88a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7aa88d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x4e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7aa88f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7aa88f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7aa88f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7aa88f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7aa891` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b488c, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 65 | `0x7aa891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7aa891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7aa89b` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x7aa89b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7aa89b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7aa89e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7aa8a1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 72 | `0x7aa8a1` | **CBRANCH** | `` | `(ram, 0x7aa92c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7aa8a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x7aa8ad` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7aa8b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7aa8b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7aa8b9` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 78 | `0x7aa8b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7aa8b9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 80 | `0x7aa8b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7aa8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7aa8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7aa8b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7aa8bc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x7aa8be` | **CBRANCH** | `` | `(ram, 0x7aaa1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7aa8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x7aa8c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7aa8d1` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x7aa8d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7aa8d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7aa8d4` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7aa8d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7aa8de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3d6d, 8), (const, 0x4e, 4), (unique, 0x6600, 4)...` | Direct function call |
| 94 | `0x7aa8de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7aa8de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7aa8de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x7aa8e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 98 | `0x7aa8e5` | **CBRANCH** | `` | `(ram, 0x7aaa1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7aa8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x7aa8eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7aa8f1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7aa8f3` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x7aa8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7aa8f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7aa8f6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x7aa8f6` | **CBRANCH** | `` | `(ram, 0x7aa905, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7aa8f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7aa8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7aa8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7aa8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x7aa8fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 112 | `0x7aa8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7aa8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7aa8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7aa8fb` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7aa8fb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ef, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7aa8ff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x7aa900` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 119 | `0x7aa900` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7aa900` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 121 | `0x7aa900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7aa903` | **CBRANCH** | `` | `(ram, 0x7aa8f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7aa905` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 124 | `0x7aa905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7aa905` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7aa905` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7aa905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7aa90e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x7aa913` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 130 | `0x7aa913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7aa913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7aa91a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3d6d, 8), (const, 0x1, 4), (unique, 0x17200, 4)...` | Direct function call |
| 133 | `0x7aa91a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7aa91a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7aa91f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 136 | `0x7aa921` | **CBRANCH** | `` | `(ram, 0x7aaa18, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7aa92e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7aa931` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x7aa931` | **CBRANCH** | `` | `(ram, 0x7aaa18, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7aa937` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x7aa937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7aa937` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7aa937` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7aa937` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7aa937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7aa93d` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x7aa93d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7aa93d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7aa940` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x7aa943` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 151 | `0x7aa943` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7aa946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7aa946` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7aa94c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x7aa94e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x7aa94e` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 157 | `0x7aa94e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 158 | `0x7aa94e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7aa951` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 160 | `0x7aa951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7aa951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7aa954` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 163 | `0x7aa954` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7aa956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x7aa95b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x7aa95d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 167 | `0x7aa95d` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 168 | `0x7aa95d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x7aa95d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7aa960` | **CBRANCH** | `` | `(ram, 0x7aa968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7aa960` | **COPY** | `(unique, 0x10000263, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 172 | `0x7aa960` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7aa962` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 174 | `0x7aa962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7aa962` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 176 | `0x7aa962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x7aa962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7aa966` | **CBRANCH** | `` | `(ram, 0x7aa9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7aa968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7aa96b` | **CBRANCH** | `` | `(ram, 0x7aa9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7aa96d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x7aa970` | **CBRANCH** | `` | `(ram, 0x7aa97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7aa972` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 184 | `0x7aa972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7aa972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7aa975` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x7aa975` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x7aa978` | **CBRANCH** | `` | `(ram, 0x7aa97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7aa97a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x7aa97a` | **INT_AND** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7aa97d` | **CBRANCH** | `` | `(ram, 0x7aa9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7aa97f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x7aa982` | **CBRANCH** | `` | `(ram, 0x7aa9a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7aa984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x7aa98a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x7aa98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x7aa98e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x7aa996` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 199 | `0x7aa996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7aa996` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 201 | `0x7aa996` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000263, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7aa996` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000267, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7aa996` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7aa996` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7aa996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7aa999` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 207 | `0x7aa99b` | **CBRANCH** | `` | `(ram, 0x7aaa1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7aa99d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x7aa9a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x7aa9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000263, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7aa9a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000267, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7aa9a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7aa9a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7aa9a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7aa9aa` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x7aa9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x7aa9aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7aa9b4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 219 | `0x7aa9b9` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x7aa9b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7aa9c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3d6d, 8), (const, 0x4e, 4), (unique, 0x6600, 4)...` | Direct function call |
| 222 | `0x7aa9c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7aa9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7aa9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7aa9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7aa9c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 227 | `0x7aa9c8` | **CBRANCH** | `` | `(ram, 0x7aaa1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7aa9d1` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x7aa9d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x7aa9d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x7aa9d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7aa9db` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 233 | `0x7aa9db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x7aa9db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7aa9e0` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 236 | `0x7aa9e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7aa9e3` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x7aa9e5` | **BRANCH** | `` | `(ram, 0x7aa9f8, 1)` | Unconditional jump to target address |
| 239 | `0x7aa9e5` | **COPY** | `(unique, 0x10000247, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 240 | `0x7aa9e5` | **COPY** | `(unique, 0x10000257, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x7aa9f6` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x4e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000247, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000257, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7aa9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7aa9fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3d6d, 8), (stack, 0xffffffffffffffa8, 4), (stac...` | Direct function call |
| 250 | `0x7aa9fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7aa9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7aa9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7aa9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x7aa9ff` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 255 | `0x7aaa01` | **CBRANCH** | `` | `(ram, 0x7aaa1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7aaa03` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 257 | `0x7aaa06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x7aaa06` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7aaa0f` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 260 | `0x7aaa0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7aaa0f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 262 | `0x7aaa0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7aaa12` | **CBRANCH** | `` | `(ram, 0x7aa937, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x7aaa1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 273 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 274 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 275 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 278 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 279 | `0x7aaa1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |