# P-code Listing: `FUN_004c7870`

> **Function:** `FUN_004c7870` | **Entry:** `0x4c7870` | **Total ops:** 90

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
| bool | bool | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7870` | **COPY** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c7875` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4c7875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c7875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c787c` | **CALL** | `(unique, 0x10000103, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c787c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c787c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c7886` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x85c1c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4c788d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c7892` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x4c7892` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c7892` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4c7894` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4c7894` | **CBRANCH** | `` | `(ram, 0x4c7896, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c7894` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x4c7894` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4c7894` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4c7894` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 18 | `0x4c7894` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x4c7894` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 20 | `0x4c7894` | **CBRANCH** | `` | `(ram, 0x4c7894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c7894` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4c7894` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4c7894` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4c7894` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c7894` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 26 | `0x4c7894` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4c7896` | **CBRANCH** | `` | `(ram, 0x4c789f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c7896` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4c7898` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x7340b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x4c789d` | **BRANCH** | `` | `(ram, 0x4c7914, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4c789f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x85c1a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c78a6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4c78ab` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x4c78ab` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c78ab` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4c78ad` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x4c78ad` | **CBRANCH** | `` | `(ram, 0x4c78af, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4c78ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x4c78ad` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4c78ad` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4c78ad` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 42 | `0x4c78ad` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 43 | `0x4c78ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 44 | `0x4c78ad` | **CBRANCH** | `` | `(ram, 0x4c78ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4c78ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4c78ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4c78ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4c78ad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4c78ad` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 50 | `0x4c78ad` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4c78af` | **CBRANCH** | `` | `(ram, 0x4c78b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4c78af` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4c78b1` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x734170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x4c78b6` | **BRANCH** | `` | `(ram, 0x4c7914, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4c78be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 56 | `0x4c78be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c78be` | **COPY** | `(unique, 0x100000d3, 4)` | `(const, 0x85c624, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4c78c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4c78c8` | **CBRANCH** | `` | `(ram, 0x4c78d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4c78ca` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x7331e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x4c78cf` | **BRANCH** | `` | `(ram, 0x4c7914, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x4c78d1` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x100000db, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x4c78d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4c78d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4c78d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x4c78df` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x4c78e4` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 68 | `0x4c78e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c78e4` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x4c78e9` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x4c78f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x4c78f2` | **CBRANCH** | `` | `(ram, 0x4c7908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4c78fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 74 | `0x4c78fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c78fc` | **COPY** | `(unique, 0x100000cf, 4)` | `(const, 0x85c618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4c7904` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4c7906` | **CBRANCH** | `` | `(ram, 0x4c790f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4c7908` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x733f80, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x4c7908` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4c790d` | **BRANCH** | `` | `(ram, 0x4c7914, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x4c790f` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x733240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x4c7914` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4c7914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4c7915` | **CALL** | `` | `(ram, 0x7328a0, 8), (unique, 0x100000db, 4), (stack, 0xff...` | Direct function call |
| 85 | `0x4c7915` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4c7920` | **CALL** | `` | `(ram, 0x4c7720, 8), (unique, 0x100000db, 4), (const, 0x0, 4)` | Direct function call |
| 87 | `0x4c7920` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4c792b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4c792e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |